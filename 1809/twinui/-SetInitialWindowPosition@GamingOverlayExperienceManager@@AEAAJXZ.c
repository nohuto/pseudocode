/*
 * XREFs of ?SetInitialWindowPosition@GamingOverlayExperienceManager@@AEAAJXZ @ 0x18023AAB8
 * Callers:
 *     ?OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180236E00 (-OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x180232CC0 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetInitialWindowPosition(GamingOverlayExperienceManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // ebx
  bool v6; // zf
  int DisplayMonitors; // edi
  __int64 v8; // rdx
  int v9[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_QWORD *)this + 25);
  if ( !v2 )
  {
    v3 = 2891LL;
LABEL_3:
    v4 = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( !*((_QWORD *)this + 26) )
  {
    v3 = 2892LL;
    goto LABEL_3;
  }
  v6 = *((_DWORD *)this + 270) == -1;
  memset(v9, 0, sizeof(v9));
  if ( v6 )
  {
    DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(
                        (__int64)this + 128,
                        *((_QWORD *)this + 139),
                        0LL,
                        0LL);
    if ( DisplayMonitors < 0 )
    {
      v8 = 2900LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)DisplayMonitors);
      return (unsigned int)DisplayMonitors;
    }
    v2 = *((_QWORD *)this + 25);
  }
  *(_OWORD *)v9 = *(_OWORD *)((char *)this + 1084);
  DisplayMonitors = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 64LL))(v2, v9);
  if ( DisplayMonitors < 0 )
  {
    v8 = 2907LL;
    goto LABEL_10;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 96LL))(*((_QWORD *)this + 25));
  if ( v4 < 0 )
  {
    v3 = 2908LL;
    goto LABEL_4;
  }
  return 0LL;
}
