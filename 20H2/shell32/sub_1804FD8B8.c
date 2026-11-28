/*
 * XREFs of sub_1804FD8B8 @ 0x1804FD8B8
 * Callers:
 *     sub_1804FFBC4 @ 0x1804FFBC4 (sub_1804FFBC4.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F77F4 @ 0x1804F77F4 (sub_1804F77F4.c)
 *     sub_1804FCFAC @ 0x1804FCFAC (sub_1804FCFAC.c)
 *     sub_1804FD210 @ 0x1804FD210 (sub_1804FD210.c)
 *     sub_1804FE768 @ 0x1804FE768 (sub_1804FE768.c)
 *     sub_1804FEB1C @ 0x1804FEB1C (sub_1804FEB1C.c)
 *     sub_1804FED6C @ 0x1804FED6C (sub_1804FED6C.c)
 */

__int64 __fastcall sub_1804FD8B8(IUnknown *punk, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  void **ppv; // [rsp+20h] [rbp-E0h]
  void *v10; // [rsp+30h] [rbp-D0h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  int v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v13[528]; // [rsp+50h] [rbp-B0h] BYREF

  if ( *(_DWORD *)(a2 + 20) )
  {
    v6 = SHCoCreateInstance_0(0LL, &stru_180600D60, 0LL, &stru_1805FEB68, &v10);
    if ( v6 < 0 )
      return (unsigned int)v6;
    sub_1804FED6C(v10, 1LL);
  }
  else
  {
    ppv = &v10;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *))(**(_QWORD **)(a2 + 24) + 24LL))(
           *(_QWORD *)(a2 + 24),
           0LL,
           &unk_1805F4668,
           &stru_1805FEB68);
  }
  if ( v6 >= 0 )
  {
    phwnd = 0LL;
    IUnknown_GetWindow(punk, &phwnd);
    v6 = sub_1804FE768(*(_QWORD *)(a2 + 24), v10, a3, phwnd);
    if ( !v6 )
    {
      sub_1804FEB1C(v10);
      if ( punk && ((unsigned int (__fastcall *)(IUnknown *))punk->lpVtbl[2].AddRef)(punk) )
      {
        v6 = -2147023673;
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
        return (unsigned int)v6;
      }
      STORAGE_SHCreateShellItemArrayFromShellItem(a3, &stru_1805F5500, v12);
      v6 = sub_1804FD210(a2, v7, v10, (unsigned int)(*(_DWORD *)(a2 + 20) != 0) + 1, *(__int64 *)v12, 0LL);
      if ( v6 >= 0 && !*(_DWORD *)(a2 + 20) )
        sub_1804FCFAC((__int64)v10, *(IUnknown **)(a2 + 24));
      sub_1800DE7B0((__int64 *)v12);
    }
    if ( (int)(v6 + 0x80000000) >= 0
      && v6 != -2147023673
      && (int)sub_1804F77F4(hInstance, *(_QWORD *)(a2 + 24), 0, 0x8774u, (int)ppv, v13) >= 0 )
    {
      ShellMessageBoxWrapW(hInstance, phwnd, v13, 34674LL, 0);
    }
    goto LABEL_18;
  }
  return (unsigned int)v6;
}
