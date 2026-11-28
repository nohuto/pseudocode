/*
 * XREFs of _lambda_d16159101d75df9c006522b242f39b44_::operator() @ 0x180078B50
 * Callers:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800787E8 (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800665C4 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     SHMapWindowRects @ 0x1800788C0 (SHMapWindowRects.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800A2830 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_d16159101d75df9c006522b242f39b44_::operator()(unsigned __int16 *a1)
{
  __int64 v1; // rax
  SIZE_T v3; // rsi
  _QWORD *v4; // rax
  _DWORD *v5; // rbx
  _QWORD *i; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  int DpiForMonitor; // eax
  __int64 v10; // rcx
  BOOL v11; // eax
  int v12; // eax
  unsigned int v13; // edi
  __int64 v15; // rdx
  int WindowDPI; // [rsp+20h] [rbp-20h] BYREF
  void *v17; // [rsp+28h] [rbp-18h] BYREF
  int v18; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v1 = *(_QWORD *)a1;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 292LL) <= 1u )
  {
    if ( !(unsigned int)IsBiDiLocalizedSystemEx(a1) )
      goto LABEL_3;
    v1 = *(_QWORD *)a1;
  }
  SHMapWindowRects(0LL, **((HWND **)a1 + 1), **((_QWORD **)a1 + 2), *(_DWORD *)(v1 + 292));
LABEL_3:
  v3 = 3LL * *(unsigned int *)(*(_QWORD *)a1 + 292LL);
  v4 = CoTaskMemAlloc(v3 * 8);
  v5 = v4;
  if ( !v4 )
  {
    v13 = -2147024882;
    v15 = 1680LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)v13,
      WindowDPI);
    goto LABEL_15;
  }
  for ( i = &v4[v3]; v4 != i; v4 += 3 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
  }
  v7 = *(_QWORD *)a1;
  v8 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 292LL) )
  {
    while ( 1 )
    {
      WindowDPI = 0;
      v18 = 0;
      DpiForMonitor = GetDpiForMonitor(*(_QWORD *)(v7 + 8 * v8 + 296), 0LL, &WindowDPI, &v18);
      if ( DpiForMonitor < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x696,
          (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)DpiForMonitor,
          WindowDPI);
      if ( !WindowDPI )
      {
        WindowDPI = GetWindowDPI(*(_QWORD *)(*(_QWORD *)a1 + 144LL));
        if ( !WindowDPI )
          break;
      }
      v10 = 3 * v8;
      *(_OWORD *)&v5[2 * v10] = *(_OWORD *)(**((_QWORD **)a1 + 2) + 16LL * (unsigned int)v8);
      v5[2 * v10 + 4] = WindowDPI;
      v11 = v8 == 0;
      v8 = (unsigned int)(v8 + 1);
      v5[2 * v10 + 5] = v11;
      v7 = *(_QWORD *)a1;
      if ( (unsigned int)v8 >= *(_DWORD *)(*(_QWORD *)a1 + 292LL) )
        goto LABEL_11;
    }
    v13 = -2147418113;
    v15 = 1692LL;
    goto LABEL_24;
  }
LABEL_11:
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  if ( (int)IUnknown_QueryObject(
              *(struct IUnknown **)(*(_QWORD *)a1 + 152LL),
              &OID_ListControl,
              &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
              &v17) >= 0
    && (v12 = (*(__int64 (__fastcall **)(void *, _DWORD *, _QWORD))(*(_QWORD *)v17 + 24LL))(
                v17,
                v5,
                *(unsigned int *)(*(_QWORD *)a1 + 292LL)),
        v13 = v12,
        v12 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A9,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v12,
      WindowDPI);
  }
  else
  {
    v13 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
LABEL_15:
  if ( v5 )
    CoTaskMemFree(v5);
  return v13;
}
