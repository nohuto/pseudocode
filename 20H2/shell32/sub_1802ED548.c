/*
 * XREFs of sub_1802ED548 @ 0x1802ED548
 * Callers:
 *     sub_1802EBEC0 @ 0x1802EBEC0 (sub_1802EBEC0.c)
 *     sub_1802EBF70 @ 0x1802EBF70 (sub_1802EBF70.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_18029970C @ 0x18029970C (sub_18029970C.c)
 */

void __fastcall sub_1802ED548(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rcx

  v2 = *(void **)(a1 + 80);
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_1802EAB40, 0LL);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  v3 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  if ( v3 )
    sub_18029970C(v3);
}
