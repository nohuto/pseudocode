/*
 * XREFs of sub_1C000AEF0 @ 0x1C000AEF0
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C0002DD0 @ 0x1C0002DD0 (sub_1C0002DD0.c)
 *     sub_1C0003230 @ 0x1C0003230 (sub_1C0003230.c)
 *     NetpGetPrivilege @ 0x1C001DB00 (NetpGetPrivilege.c)
 *     sub_1C001DEC8 @ 0x1C001DEC8 (sub_1C001DEC8.c)
 *     sub_1C0024424 @ 0x1C0024424 (sub_1C0024424.c)
 *     sub_1C0025BB4 @ 0x1C0025BB4 (sub_1C0025BB4.c)
 *     sub_1C003E180 @ 0x1C003E180 (sub_1C003E180.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C00420D0 @ 0x1C00420D0 (sub_1C00420D0.c)
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 *     sub_1C0044DA0 @ 0x1C0044DA0 (sub_1C0044DA0.c)
 *     sub_1C0060F60 @ 0x1C0060F60 (sub_1C0060F60.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C000AEF0(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( *(_WORD *)a2 == *(_WORD *)(a1 + 36) && *(_WORD *)(a2 + 2) == *(_WORD *)(a1 + 38) )
  {
    v2 = *(_QWORD *)(a1 + 1424);
    if ( (v2 & 0x10000000000LL) != 0 || *(_BYTE *)(a2 + 4) == *(_BYTE *)(a1 + 40) )
    {
      if ( (v2 & 0x80400000) != 0
        || *(_WORD *)(a2 + 8) == *(_WORD *)(a1 + 44) && *(_WORD *)(a2 + 10) == *(_WORD *)(a1 + 46) )
      {
        return 1;
      }
      if ( *(_DWORD *)(a1 + 1096) == 4 && *(_DWORD *)(a1 + 1148) == 3 && (*(_QWORD *)(a1 + 1400) & 0x8000000000LL) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x80000000uLL);
        return 1;
      }
    }
  }
  return 0;
}
