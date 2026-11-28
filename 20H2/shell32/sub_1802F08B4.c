/*
 * XREFs of sub_1802F08B4 @ 0x1802F08B4
 * Callers:
 *     sub_1802EEF90 @ 0x1802EEF90 (sub_1802EEF90.c)
 *     sub_1802EFBA0 @ 0x1802EFBA0 (sub_1802EFBA0.c)
 * Callees:
 *     sub_180268654 @ 0x180268654 (sub_180268654.c)
 *     sub_18055A7A8 @ 0x18055A7A8 (sub_18055A7A8.c)
 *     sub_18055AFB0 @ 0x18055AFB0 (sub_18055AFB0.c)
 */

__int64 __fastcall sub_1802F08B4(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  __int64 v4; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 32) )
  {
    return 1;
  }
  else
  {
    v3 = sub_180268654();
    v4 = sub_18055A7A8(0LL, L"Button", 3LL, (unsigned int)(v3 != 0) + 2);
    *(_QWORD *)(a1 + 32) = v4;
    if ( v4 )
    {
      v1 = 1;
      sub_18055AFB0(v4, 0xFFFFFFFFLL);
    }
  }
  return v1;
}
