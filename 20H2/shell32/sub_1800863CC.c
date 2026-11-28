/*
 * XREFs of sub_1800863CC @ 0x1800863CC
 * Callers:
 *     sub_1800847FC @ 0x1800847FC (sub_1800847FC.c)
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 *     sub_1801F072C @ 0x1801F072C (sub_1801F072C.c)
 *     sub_18041AFB0 @ 0x18041AFB0 (sub_18041AFB0.c)
 *     sub_18045C560 @ 0x18045C560 (sub_18045C560.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180086504 @ 0x180086504 (sub_180086504.c)
 */

__int64 __fastcall sub_1800863CC(__int64 a1)
{
  void **v2; // rax
  void **v3; // rdi
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 8) = 1;
  v2 = (void **)sub_180086504(pv, 0LL);
  v3 = v2;
  if ( (void **)a1 != v2 )
  {
    sub_180058D2C((void **)a1, *v2);
    *v3 = 0LL;
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  if ( *(_QWORD *)a1 )
    *(_BYTE *)(a1 + 8) = 0;
  return a1;
}
