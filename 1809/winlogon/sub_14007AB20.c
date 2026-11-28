/*
 * XREFs of sub_14007AB20 @ 0x14007AB20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_140050C74 @ 0x140050C74 (sub_140050C74.c)
 *     sub_14006499C @ 0x14006499C (sub_14006499C.c)
 *     sub_14007A964 @ 0x14007A964 (sub_14007A964.c)
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_14007AB20(__int64 a1)
{
  volatile signed __int32 **v1; // rbx
  volatile signed __int32 *v2; // rax
  __int64 v3; // r8
  char v5[1024]; // [rsp+20h] [rbp-1418h] BYREF
  _WORD v6[2060]; // [rsp+420h] [rbp-1018h] BYREF

  v1 = (volatile signed __int32 **)(a1 + 184);
  v2 = *(volatile signed __int32 **)(a1 + 184);
  if ( !v2 )
  {
    sub_140050C74(v6, 2048LL, a1 + 24);
    sub_14007A964(v5, 0x400uLL, "%ws", v6);
    v3 = -1LL;
    do
      ++v3;
    while ( v5[v3] );
    sub_14006499C(v1, v5, (volatile signed __int32 *)(v3 + 1));
    v2 = *v1;
  }
  return (unsigned __int64)(v2 + 1) & -(__int64)(v2 != 0LL);
}
