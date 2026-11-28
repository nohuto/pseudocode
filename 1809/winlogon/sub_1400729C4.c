/*
 * XREFs of sub_1400729C4 @ 0x1400729C4
 * Callers:
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 * Callees:
 *     sub_140012C00 @ 0x140012C00 (sub_140012C00.c)
 *     sub_140012CC0 @ 0x140012CC0 (sub_140012CC0.c)
 *     sub_14001AFD0 @ 0x14001AFD0 (sub_14001AFD0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_1400729C4(__int64 a1, int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v5; // rdi
  __int64 v11; // rbx
  __int64 v12; // rbp
  char v13[528]; // [rsp+40h] [rbp-258h] BYREF

  v5 = 0LL;
  *a5 = 0;
  if ( (unsigned int)sub_140012CC0(a1) )
    return 0LL;
  if ( a3 )
    v11 = *(_QWORD *)(a1 + 32);
  else
    v11 = *(_QWORD *)(a1 + 24);
  v12 = 0LL;
  memset(v13, 0, 0x208uLL);
  if ( v11 )
  {
    sub_140012C00(v11, v13);
    v5 = *(_QWORD *)(v11 + 96);
    v12 = *(_QWORD *)(v11 + 112);
  }
  return sub_14001AFD0(a2, *(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 48), v5, v12, (__int64)v13, a4, a5);
}
