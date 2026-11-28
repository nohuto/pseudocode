/*
 * XREFs of sub_1C00205B4 @ 0x1C00205B4
 * Callers:
 *     sub_1C0020BA8 @ 0x1C0020BA8 (sub_1C0020BA8.c)
 * Callees:
 *     sub_1C001F750 @ 0x1C001F750 (sub_1C001F750.c)
 *     sub_1C001F788 @ 0x1C001F788 (sub_1C001F788.c)
 */

void __fastcall sub_1C00205B4(unsigned __int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // edx

  *a3 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 12
    && (int)sub_1C001F788(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), (__m128 **)a3) >= 0 )
  {
    sub_1C001F750(*a3, 11, 0LL);
    sub_1C001F750(*a3, v5 - 9, (unsigned int)(v5 - 9));
    *(_DWORD *)(a1 + 8) = 7;
  }
}
