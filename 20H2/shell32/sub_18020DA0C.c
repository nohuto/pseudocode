/*
 * XREFs of sub_18020DA0C @ 0x18020DA0C
 * Callers:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     sub_1800B2460 @ 0x1800B2460 (sub_1800B2460.c)
 *     sub_18020CA20 @ 0x18020CA20 (sub_18020CA20.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 */

void __fastcall sub_18020DA0C(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
  *(_WORD *)(a1 + 96) = 0;
  v2 = *(void **)(a1 + 1184);
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18020B2E0, 0LL);
    *(_QWORD *)(a1 + 1184) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 1144));
  v3 = *(void **)(a1 + 1152);
  *(_QWORD *)(a1 + 1144) = 0LL;
  CoTaskMemFree(v3);
  v4 = *(void **)(a1 + 1160);
  *(_QWORD *)(a1 + 1152) = 0LL;
  CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 72);
  *(_QWORD *)(a1 + 1160) = 0LL;
  CoTaskMemFree(v5);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 1192) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 24));
}
