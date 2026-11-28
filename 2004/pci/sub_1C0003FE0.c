/*
 * XREFs of sub_1C0003FE0 @ 0x1C0003FE0
 * Callers:
 *     sub_1C0003418 @ 0x1C0003418 (sub_1C0003418.c)
 *     sub_1C0024474 @ 0x1C0024474 (sub_1C0024474.c)
 * Callees:
 *     sub_1C0003560 @ 0x1C0003560 (sub_1C0003560.c)
 *     sub_1C00035FC @ 0x1C00035FC (sub_1C00035FC.c)
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C0004308 @ 0x1C0004308 (sub_1C0004308.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C001D9C4 @ 0x1C001D9C4 (sub_1C001D9C4.c)
 *     sub_1C001E26C @ 0x1C001E26C (sub_1C001E26C.c)
 */

__int64 __fastcall sub_1C0003FE0(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  int v7; // eax
  int v8; // edi
  bool v9; // zf
  __int64 v11; // r8
  _WORD v12[12]; // [rsp+20h] [rbp-18h] BYREF

  v12[0] = 0;
  v7 = sub_1C0003560(a1, a2, a3);
  v8 = v7;
  if ( v7 == 2 )
  {
    sub_1C00035FC((_BYTE *)a1);
    return 0LL;
  }
  if ( v7 == 3 )
    return 0LL;
  sub_1C00035FC((_BYTE *)a1);
  sub_1C0003840(a1);
  if ( !*(_QWORD *)(a1 + 200) )
    goto LABEL_4;
  if ( KeGetCurrentIrql() < 2u )
  {
    sub_1C001E26C();
    goto LABEL_4;
  }
  if ( byte_1C0034610 || !a4 || !(unsigned __int8)sub_1C001D9C4() )
  {
LABEL_4:
    if ( !v8 )
    {
      v9 = byte_1C0034610 == 0;
      *(_DWORD *)(a1 + 1108) = 0;
      if ( v9 )
      {
        sub_1C0004308(a1, a2);
      }
      else if ( (*(_QWORD *)(a1 + 1424) & 0x40000000000000LL) != 0 )
      {
        sub_1C000AB60(a1, v12, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2LL);
        v11 = (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4;
        v12[0] &= 0xFFFCu;
        sub_1C000A2E0(a1, v12, v11, 2LL);
      }
    }
    return 0LL;
  }
  if ( !v8 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x40000000uLL);
  *(_QWORD *)(a1 + 1128) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1283) = 0;
  KeSetTimer((PKTIMER)(a1 + 1152), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1216));
  return 259LL;
}
