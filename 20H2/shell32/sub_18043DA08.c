/*
 * XREFs of sub_18043DA08 @ 0x18043DA08
 * Callers:
 *     sub_1800E59E0 @ 0x1800E59E0 (sub_1800E59E0.c)
 *     sub_18043D444 @ 0x18043D444 (sub_18043D444.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 */

void __fastcall sub_18043DA08(__int64 a1, __int64 a2)
{
  void *v2; // rcx
  unsigned int v4; // edi
  LPVOID *v5; // rbx

  if ( a2 )
  {
    v2 = *(void **)(a2 + 16);
    if ( v2 )
    {
      sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18043DB10, 0LL);
      *(_QWORD *)(a2 + 16) = 0LL;
    }
    v4 = 0;
    v5 = (LPVOID *)(a2 + 24);
    do
    {
      if ( *v5 )
      {
        sub_1800A75B0(*v5, (unsigned int (__fastcall *)(__int64, __int64))sub_18043DB10, 0LL);
        *v5 = 0LL;
      }
      ++v4;
      ++v5;
    }
    while ( v4 < 0xC );
  }
}
