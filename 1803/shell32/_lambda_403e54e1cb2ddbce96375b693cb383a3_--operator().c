/*
 * XREFs of _lambda_403e54e1cb2ddbce96375b693cb383a3_::operator() @ 0x180081B2C
 * Callers:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180077734 (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800814E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180081D04 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18008F050 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHMapWindowRects @ 0x18009B7B0 (SHMapWindowRects.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_403e54e1cb2ddbce96375b693cb383a3_::operator()(HWND **a1)
{
  SIZE_T v2; // rsi
  struct WorkAreaWithDPI *v3; // rax
  struct WorkAreaWithDPI *v4; // rbx
  struct WorkAreaWithDPI *i; // rcx
  char v6; // al
  HWND *v7; // rax
  unsigned int v8; // r14d
  __int64 v9; // r12
  _DWORD *v10; // rsi
  __int64 v11; // r13
  __int64 v12; // r15
  int DpiForMonitor; // eax
  __int64 v14; // r8
  __int64 (__fastcall *v15)(unsigned __int64, struct WorkAreaWithDPI *, int); // rax
  int v16; // eax
  unsigned int v17; // edi
  __int64 v19; // rdx
  int WindowDPI; // [rsp+20h] [rbp-20h] BYREF
  CListViewHost *v21; // [rsp+28h] [rbp-18h] BYREF
  int v22; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  if ( *((_DWORD *)*a1 + 75) > 1u || (unsigned int)IsBiDiLocalizedSystemEx((unsigned __int16 *)a1) )
    SHMapWindowRects(0LL, *a1[1]);
  v2 = 24LL * *((unsigned int *)*a1 + 75);
  v3 = (struct WorkAreaWithDPI *)CoTaskMemAlloc(v2);
  v4 = v3;
  if ( v3 )
  {
    for ( i = (struct WorkAreaWithDPI *)((char *)v3 + v2); v3 != i; v3 = (struct WorkAreaWithDPI *)((char *)v3 + 24) )
    {
      *(_QWORD *)v3 = 0LL;
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = 0LL;
    }
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  if ( v6 )
  {
    v17 = -2147024882;
    v19 = 1679LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)v17);
    goto LABEL_20;
  }
  v7 = *a1;
  v8 = 0;
  if ( *((_DWORD *)*a1 + 75) )
  {
    v9 = 0LL;
    v10 = (_DWORD *)((char *)v4 + 20);
    v11 = 0LL;
    v12 = 38LL;
    while ( 1 )
    {
      WindowDPI = 0;
      v22 = 0;
      DpiForMonitor = GetDpiForMonitor(v7[v12], 0LL, &WindowDPI, &v22);
      if ( DpiForMonitor < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x695,
          (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)DpiForMonitor);
      if ( !WindowDPI )
      {
        WindowDPI = GetWindowDPI((*a1)[18]);
        if ( !WindowDPI )
          break;
      }
      *(_OWORD *)(v10 - 5) = *(_OWORD *)((char *)*a1[2] + v11);
      *(v10 - 1) = WindowDPI;
      ++v8;
      *v10 = v9++ == 0;
      v7 = *a1;
      ++v12;
      v11 += 16LL;
      v10 += 6;
      if ( v8 >= *((_DWORD *)*a1 + 75) )
        goto LABEL_14;
    }
    v17 = -2147418113;
    v19 = 1691LL;
    goto LABEL_27;
  }
LABEL_14:
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  if ( IUnknown_QueryObject(
         (struct IUnknown *)(*a1)[19],
         &OID_ListControl,
         &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
         (void **)&v21) >= 0
    && ((v14 = *((unsigned int *)*a1 + 75),
         v15 = *(__int64 (__fastcall **)(unsigned __int64, struct WorkAreaWithDPI *, int))(*(_QWORD *)v21 + 24LL),
         v15 != CListViewHost::SetWorkAreasWithDPI)
      ? (v16 = v15((unsigned __int64)v21, v4, v14))
      : (v16 = CListViewHost::SetWorkAreasWithDPI((unsigned __int64)v21, v4, v14)),
        v17 = v16,
        v16 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A8,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v16);
  }
  else
  {
    v17 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
LABEL_20:
  CoTaskMemFree(v4);
  return v17;
}
