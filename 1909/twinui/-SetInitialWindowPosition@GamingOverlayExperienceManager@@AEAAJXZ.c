/*
 * XREFs of ?SetInitialWindowPosition@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800AB118
 * Callers:
 *     ?OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800AA6F0 (-OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x1800AB200 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetInitialWindowPosition(GamingOverlayExperienceManager *this)
{
  __int64 v2; // rcx
  bool v3; // zf
  int DisplayMonitors; // edi
  int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_QWORD *)this + 25);
  if ( !v2 )
  {
    v7 = 2908LL;
LABEL_11:
    v5 = -2147418113;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( !*((_QWORD *)this + 26) )
  {
    v7 = 2909LL;
    goto LABEL_11;
  }
  v3 = *((_DWORD *)this + 270) == -1;
  memset(v9, 0, sizeof(v9));
  if ( v3 )
  {
    DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(
                        (char *)this + 128,
                        *((_QWORD *)this + 139),
                        0LL,
                        0LL);
    if ( DisplayMonitors < 0 )
    {
      v8 = 2917LL;
      goto LABEL_16;
    }
    v2 = *((_QWORD *)this + 25);
  }
  *(_OWORD *)v9 = *(_OWORD *)((char *)this + 1084);
  DisplayMonitors = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 64LL))(v2, v9);
  if ( DisplayMonitors >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 96LL))(*((_QWORD *)this + 25));
    if ( v5 >= 0 )
      return 0LL;
    v7 = 2925LL;
    goto LABEL_13;
  }
  v8 = 2924LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)(unsigned int)DisplayMonitors);
  return (unsigned int)DisplayMonitors;
}
