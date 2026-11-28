/*
 * XREFs of sub_1801EDC30 @ 0x1801EDC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180515038 @ 0x180515038 (sub_180515038.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801EDC30(__int64 a1, __int64 a2, HWND a3)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  BOOL v8; // edi
  const ITEMIDLIST *v9; // rax
  int v10; // eax
  int v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF

  v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &unk_180627700,
         &stru_1805FB728,
         &v13);
  if ( v5 >= 0 )
  {
    v12 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v7 = *(_QWORD *)(a1 + 512);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v7 + 24LL))(v7, 13LL, v6, &v12);
    v8 = (int)sub_18006C028(*(_QWORD *)(a1 + 976)) >= 0;
    v9 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v5 = sub_180515038(*(IShellFolder **)(a1 + 208), v9, a3, v8);
    if ( v5 )
    {
      MessageBeep(0);
      v5 = -2147467259;
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 472);
      if ( (v10 & 0x80000) != 0 )
        v10 |= 0x100000u;
      *(_DWORD *)(a1 + 472) = v10 | 0x20;
    }
  }
  sub_1800E2310(&v13);
  return (unsigned int)v5;
}
