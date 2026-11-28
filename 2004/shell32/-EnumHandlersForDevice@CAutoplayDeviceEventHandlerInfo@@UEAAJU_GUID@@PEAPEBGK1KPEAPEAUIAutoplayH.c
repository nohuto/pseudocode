/*
 * XREFs of ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180346950
 * Callers:
 *     ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x180347640 (-GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800E6184 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x180345BC4 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180348150 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x180349F10 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x18034A780 (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x18034B140 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18034B95C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x18034D550 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 **a3,
        unsigned int a4,
        const unsigned __int16 **a5,
        unsigned int a6,
        struct IAutoplayHandlerList **a7)
{
  struct IAutoplayHandlerList **v10; // r12
  int AutoplayHandlerList; // r14d
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct _DPA *v14; // rbx
  __int64 v15; // rdx
  struct _DPA *v16; // rsi
  int v17; // r13d
  HDPA i; // rdi
  int v19; // eax
  CAutoplayDeviceHandler *v20; // rax
  CAutoplayDeviceHandler *v21; // r15
  unsigned int v22; // eax
  unsigned int v23; // r8d
  const unsigned __int16 *Ptr; // rax
  struct IAutoplayHandlerList *v25; // rax
  unsigned int v26; // r12d
  struct IAutoplayHandlerList **v27; // rbx
  struct _DPA *v29; // [rsp+30h] [rbp-40h] BYREF
  struct IAutoplayHandlerList **v30; // [rsp+38h] [rbp-38h]
  HDPA hdpa; // [rsp+40h] [rbp-30h] BYREF
  struct _DPA *v32; // [rsp+48h] [rbp-28h] BYREF
  struct IAutoplayHandlerList *ppv; // [rsp+50h] [rbp-20h] BYREF
  struct _FILETIME v34; // [rsp+58h] [rbp-18h] BYREF
  int v35; // [rsp+60h] [rbp-10h] BYREF

  v10 = a7;
  v30 = a7;
  *a7 = 0LL;
  AutoplayHandlerList = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    v29 = 0LL;
    AutoplayHandlerList = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(v12, &v29, a5, a6, 1);
    v14 = v29;
    if ( AutoplayHandlerList >= 0 )
    {
      v32 = 0LL;
      AutoplayHandlerList = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(v13, &v32, a3, a4, 0);
      v16 = v32;
      if ( AutoplayHandlerList >= 0 )
      {
        hdpa = 0LL;
        AutoplayHandlerList = DevicePathsFromContainerIDEx(a2, v15, &hdpa);
        v17 = 0;
        for ( i = hdpa; AutoplayHandlerList >= 0; ++v17 )
        {
          if ( i )
            v19 = *(_DWORD *)i;
          else
            v19 = 0;
          if ( v17 >= v19 )
            break;
          v20 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
          v34 = (struct _FILETIME)v20;
          v21 = v20 ? CAutoplayDeviceHandler::CAutoplayDeviceHandler(v20) : 0LL;
          if ( v21 )
          {
            if ( v14 )
              v22 = *(_DWORD *)v14;
            else
              v22 = 0;
            if ( v16 )
              v23 = *(_DWORD *)v16;
            else
              v23 = 0;
            AutoplayHandlerList = CAutoplayDeviceHandler::SetInclusionExclusionLists(
                                    v21,
                                    *((const unsigned __int16 *const **)v16 + 1),
                                    v23,
                                    *((const unsigned __int16 *const **)v14 + 1),
                                    v22);
            if ( AutoplayHandlerList >= 0 )
            {
              Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(i, v17);
              if ( (int)CAutoplayDeviceHandler::Initialize(v21, Ptr) >= 0 )
              {
                ppv = 0LL;
                v34 = 0LL;
                AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v21, 0, &v34, &ppv);
                if ( AutoplayHandlerList >= 0 )
                {
                  if ( *v10 )
                  {
                    AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)ppv + 24LL))(
                                            ppv,
                                            &v35);
                    v26 = 0;
                    if ( AutoplayHandlerList >= 0 )
                    {
                      v27 = v30;
                      do
                      {
                        if ( (int)v26 >= v35 )
                          break;
                        v34 = 0LL;
                        AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _FILETIME *))(*(_QWORD *)ppv + 32LL))(
                                                ppv,
                                                v26,
                                                &v34);
                        if ( AutoplayHandlerList >= 0 )
                          AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, struct _FILETIME))(*(_QWORD *)*v27 + 48LL))(
                                                  *v27,
                                                  v34);
                        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v34);
                        ++v26;
                      }
                      while ( AutoplayHandlerList >= 0 );
                      v14 = v29;
                    }
                    v10 = v30;
                  }
                  else
                  {
                    v25 = ppv;
                    ppv = 0LL;
                    *v10 = v25;
                  }
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
              }
            }
            CAutoplayDeviceHandler::Release(v21);
          }
          else
          {
            AutoplayHandlerList = -2147024882;
          }
        }
        if ( i )
          CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
      }
      if ( v16 )
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v32);
      if ( AutoplayHandlerList >= 0 && !*v10 )
        AutoplayHandlerList = -2147023728;
    }
    if ( v14 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v29);
  }
  return (unsigned int)AutoplayHandlerList;
}
