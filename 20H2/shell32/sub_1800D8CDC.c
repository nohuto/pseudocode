/*
 * XREFs of sub_1800D8CDC @ 0x1800D8CDC
 * Callers:
 *     sub_1800D867C @ 0x1800D867C (sub_1800D867C.c)
 *     sub_18038CBE0 @ 0x18038CBE0 (sub_18038CBE0.c)
 * Callees:
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

HLOCAL __fastcall sub_1800D8CDC(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  HLOCAL result; // rax
  void *v5; // rcx
  void *v6; // rcx

  sub_1800B6BDC((volatile __int64 *)(a1 + 56), 0LL);
  v2 = *(void **)(a1 + 40);
  if ( v2 )
  {
    sub_180111ECC(v2);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v3 = *(void **)(a1 + 64);
  if ( v3 )
  {
    GlobalFree(v3);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  sub_1800DE7B0(a1 + 96);
  result = (HLOCAL)sub_1800DE7B0(a1 + 104);
  v5 = *(void **)(a1 + 80);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  if ( v5 )
  {
    result = LocalFree(v5);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v6 = *(void **)(a1 + 88);
  if ( v6 )
  {
    result = LocalFree(v6);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  return result;
}
