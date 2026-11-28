/*
 * XREFs of ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1802B4AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800DCEDC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1802B0758 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1802B2B10 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1802B4700 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x1802B56EC (_DevicePathsFromContainerIDEx.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1802B5E98 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x1802B79C8 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler *a3)
{
  int v5; // r13d
  signed int i; // edi
  __int64 v7; // rdx
  signed int v8; // eax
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
        if ( v12 )
          v13 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v12);
        else
          v13 = 0LL;
        i = v13 == 0LL ? 0x8007000E : 0;
        if ( v13 )
        {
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
