/*
 * XREFs of sub_1804BF570 @ 0x1804BF570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804BF698 @ 0x1804BF698 (sub_1804BF698.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804BF570(__int64 a1, __int64 a2, char **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-258h]
  __int64 v11[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v12[264]; // [rsp+40h] [rbp-238h] BYREF

  v11[0] = 0LL;
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16))(*(_QWORD *)(a1 + 16), &stru_1805F4700, v11) < 0 )
    goto LABEL_6;
  if ( (int)sub_1804BF698(v11[0], v12) < 0 )
    goto LABEL_6;
  v7 = -1LL;
  do
    ++v7;
  while ( v12[v7] );
  v8 = sub_180062A10(v6, v5, v12, v7, v10, a3);
  if ( v8 < 0 )
LABEL_6:
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char **))(**(_QWORD **)(a1 + 16) + 40LL))(
           *(_QWORD *)(a1 + 16),
           0LL,
           a3);
  sub_1800E2310(v11);
  return (unsigned int)v8;
}
