/*
 * XREFs of _lambda_0b63394d2522bfa81d789f1a087b1178_::operator() @ 0x1800A1394
 * Callers:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800A103C (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHMapWindowRects @ 0x1800A1104 (SHMapWindowRects.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A156C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800C3F64 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_0b63394d2522bfa81d789f1a087b1178_::operator()(unsigned __int16 *a1)
{
  __int64 v1; // rax
  SIZE_T v3; // rsi
  _QWORD *v4; // rax
  _DWORD *v5; // rbx
  _QWORD *i; // rcx
  __int64 v7; // rax
  unsigned int v8; // r14d
  __int64 v9; // r12
  _DWORD *v10; // rsi
  __int64 v11; // r13
  __int64 v12; // r15
  int DpiForMonitor; // eax
  int v14; // eax
  unsigned int v15; // edi
  __int64 v17; // rdx
  int WindowDPI; // [rsp+20h] [rbp-20h] BYREF
  void *v19; // [rsp+28h] [rbp-18h] BYREF
  int v20; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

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
    v15 = -2147024882;
    v17 = 1681LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(retaddr, v17, (__int64)"shell\\shell32\\unicpp\\desktop.cpp", (const char *)v15);
    goto LABEL_16;
  }
  for ( i = &v4[v3]; v4 != i; v4 += 3 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
  }
  v7 = *(_QWORD *)a1;
  v8 = 0;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 292LL) )
  {
    v9 = 0LL;
    v10 = v5 + 5;
    v11 = 0LL;
    v12 = 296LL;
    while ( 1 )
    {
      WindowDPI = 0;
      v20 = 0;
      DpiForMonitor = GetDpiForMonitor(*(_QWORD *)(v12 + v7), 0LL, &WindowDPI, &v20);
      if ( DpiForMonitor < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x697,
          (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)DpiForMonitor);
      if ( !WindowDPI )
      {
        WindowDPI = GetWindowDPI(*(_QWORD *)(*(_QWORD *)a1 + 144LL));
        if ( !WindowDPI )
          break;
      }
      *(_OWORD *)(v10 - 5) = *(_OWORD *)(**((_QWORD **)a1 + 2) + v11);
      *(v10 - 1) = WindowDPI;
      ++v8;
      *v10 = v9++ == 0;
      v7 = *(_QWORD *)a1;
      v12 += 8LL;
      v11 += 16LL;
      v10 += 6;
      if ( v8 >= *(_DWORD *)(*(_QWORD *)a1 + 292LL) )
        goto LABEL_12;
    }
    v15 = -2147418113;
    v17 = 1693LL;
    goto LABEL_23;
  }
LABEL_12:
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  if ( (int)IUnknown_QueryObject(
              *(struct IUnknown **)(*(_QWORD *)a1 + 152LL),
              &OID_ListControl,
              &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
              &v19) >= 0
    && (v14 = (*(__int64 (__fastcall **)(void *, _DWORD *, _QWORD))(*(_QWORD *)v19 + 24LL))(
                v19,
                v5,
                *(unsigned int *)(*(_QWORD *)a1 + 292LL)),
        v15 = v14,
        v14 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1706LL,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v14);
  }
  else
  {
    v15 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
LABEL_16:
  CoTaskMemFree(v5);
  return v15;
}
