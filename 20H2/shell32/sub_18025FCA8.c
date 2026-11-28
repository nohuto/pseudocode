/*
 * XREFs of sub_18025FCA8 @ 0x18025FCA8
 * Callers:
 *     sub_18025FB48 @ 0x18025FB48 (sub_18025FB48.c)
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAD80 @ 0x1801EAD80 (sub_1801EAD80.c)
 *     SHELL32_740 @ 0x180298700 (SHELL32_740.c)
 */

__int64 __fastcall sub_18025FCA8(__int64 a1, __int64 a2, LPCITEMIDLIST *a3, int a4, __int64 a5)
{
  int v5; // edi
  int v9; // ebx
  __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-58h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-50h] BYREF

  v5 = (int)a3;
  v9 = sub_180030950(*a3, 0LL, (__int64)&stru_1805F4A18, &v13);
  if ( v9 >= 0 )
  {
    if ( (int)SHELL32_740((unsigned int)&pidl, a4, v5, 0, (__int64)&v12) >= 0 )
    {
      v10 = v12;
      sub_1801EAD80(v13, 0LL, v12, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v9 = SHInvokeCommandOnContextMenu(a1, a5, v13, 0LL, a2);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v13)[2])(v13);
  }
  return (unsigned int)v9;
}
