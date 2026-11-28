/*
 * XREFs of sub_1801BC250 @ 0x1801BC250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1801B9FE4 @ 0x1801B9FE4 (sub_1801B9FE4.c)
 *     sub_1801BB80C @ 0x1801BB80C (sub_1801BB80C.c)
 *     sub_1801BBC5C @ 0x1801BBC5C (sub_1801BBC5C.c)
 */

__int64 __fastcall sub_1801BC250(__int64 a1)
{
  volatile signed __int32 **v1; // rbx
  volatile signed __int32 *v2; // rax
  __int64 v3; // r8
  _BYTE v5[1024]; // [rsp+20h] [rbp-1418h] BYREF
  _WORD v6[2048]; // [rsp+420h] [rbp-1018h] BYREF

  v1 = (volatile signed __int32 **)(a1 + 184);
  v2 = *(volatile signed __int32 **)(a1 + 184);
  if ( !v2 )
  {
    sub_1801B9FE4(v6, 2048LL, a1 + 24);
    sub_1801BB80C(v5, 1024LL);
    v3 = -1LL;
    do
      ++v3;
    while ( v5[v3] );
    sub_1801BBC5C(v1, (__int64)v5, (volatile signed __int32 *)(v3 + 1));
    v2 = *v1;
  }
  return (unsigned __int64)(v2 + 1) & -(__int64)(v2 != 0LL);
}
