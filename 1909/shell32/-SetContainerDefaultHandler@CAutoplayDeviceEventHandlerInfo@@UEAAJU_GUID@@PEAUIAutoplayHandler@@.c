/*
 * XREFs of ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x180317640
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FCF80 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x180313084 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180315570 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x180317250 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x1803183F8 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180318C0C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x18031A8D0 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler *a3)
{
  int v5; // r13d
  int i; // edi
  __int64 v7; // rdx
  int v8; // eax
  HDPA v9; // rbx
  int v10; // r15d
  int v11; // eax
  CAutoplayDeviceHandler *v12; // rax
  CAutoplayDeviceHandler *v13; // rsi
  char *Ptr; // rax
  unsigned int v15; // r14d
  HDPA hdpa; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  struct _FILETIME v20; // [rsp+48h] [rbp-28h] BYREF
  struct IAutoplayHandlerList *ppv; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0;
  i = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    if ( a3 )
    {
      i = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPCWCH *))(*(_QWORD *)a3 + 32LL))(a3, &lpString2);
    }
    else
    {
      lpString2 = 0LL;
      i = 0;
    }
    if ( i >= 0 )
    {
      hdpa = 0LL;
      v8 = DevicePathsFromContainerIDEx(a2, v7, &hdpa);
      v9 = hdpa;
      v10 = 0;
      for ( i = v8; i >= 0; ++v10 )
      {
        if ( v5 )
          break;
        v11 = v9 ? *(_DWORD *)v9 : 0;
        if ( v10 >= v11 )
          break;
        v12 = (CAutoplayDeviceHandler *)DirectUI::HAllocAndZero((DirectUI *)0x260);
        v13 = v12 ? CAutoplayDeviceHandler::CAutoplayDeviceHandler(v12) : 0LL;
        if ( v13 )
        {
          i = 0;
          Ptr = (char *)g_pfn_DPA_GetPtr(v9, v10);
          if ( (int)CAutoplayDeviceHandler::Initialize(v13, Ptr) >= 0 )
          {
            if ( lpString2 )
            {
              ppv = 0LL;
              v20 = 0LL;
              i = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v13, 1, &v20, &ppv);
              if ( i >= 0 )
              {
                v15 = 0;
                for ( i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)ppv + 24LL))(
                            ppv,
                            &v22); i >= 0; ++v15 )
                {
                  if ( (int)v15 >= v22 )
                    break;
                  v20 = 0LL;
                  i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _FILETIME *))(*(_QWORD *)ppv + 32LL))(
                        ppv,
                        v15,
                        &v20);
                  if ( i >= 0 )
                  {
                    i = (*(__int64 (__fastcall **)(struct _FILETIME, LPCWCH *))(**(_QWORD **)&v20 + 32LL))(
                          v20,
                          &lpString1);
                    if ( i >= 0 )
                    {
                      if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                      {
                        i = _SetDefaultHandler(1LL, *((_QWORD *)v13 + 2), lpString2, 0LL);
                        if ( i >= 0 )
                          v5 = 1;
                      }
                      CoTaskMemFree((LPVOID)lpString1);
                    }
                  }
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v20);
                }
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
            }
            else
            {
              i = _SetDefaultHandler(1LL, *((_QWORD *)v13 + 2), 0LL, 0LL);
            }
          }
          CAutoplayDeviceHandler::Release(v13);
        }
        else
        {
          i = -2147024882;
        }
      }
      CoTaskMemFree((LPVOID)lpString2);
      if ( v9 )
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
      if ( i >= 0 && a3 && !v5 )
        return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)i;
}
