/*
 * XREFs of sub_1C0018298 @ 0x1C0018298
 * Callers:
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 * Callees:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C0018354 @ 0x1C0018354 (sub_1C0018354.c)
 */

void __fastcall sub_1C0018298(__int64 a1, __int64 a2, int a3)
{
  KIRQL v4; // di
  int v5; // r8d
  int v6; // r9d
  char v7; // bl

  if ( *(_DWORD *)(a1 + 288) != 3
    || (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) == 0 && (dword_1C0034400 & 0x80u) == 0
    || !*(_QWORD *)(a1 + 144) )
  {
    v4 = KfRaiseIrql(2u);
    v7 = sub_1C000BBD0(a1, 3, v5, v6);
    KeLowerIrql(v4);
    if ( v7 )
    {
      sub_1C0018354(a1);
      sub_1C0005C00((volatile signed __int32 *)a1, 3);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x40000uLL);
    }
  }
  sub_1C0002314(a1, 2, a3);
}
