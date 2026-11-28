/*
 * XREFs of sub_1C000248C @ 0x1C000248C
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C000AFA0 @ 0x1C000AFA0 (sub_1C000AFA0.c)
 *     sub_1C000B020 @ 0x1C000B020 (sub_1C000B020.c)
 *     sub_1C000B220 @ 0x1C000B220 (sub_1C000B220.c)
 *     sub_1C00131D0 @ 0x1C00131D0 (sub_1C00131D0.c)
 *     sub_1C0013BC0 @ 0x1C0013BC0 (sub_1C0013BC0.c)
 *     sub_1C0029574 @ 0x1C0029574 (sub_1C0029574.c)
 * Callees:
 *     sub_1C00052B0 @ 0x1C00052B0 (sub_1C00052B0.c)
 */

char __fastcall sub_1C000248C(__int64 a1, __int64 a2, int a3, unsigned __int8 a4, char a5)
{
  KIRQL v5; // r15
  int v10; // ecx
  char v11; // di
  int v12; // r14d
  unsigned int v13; // edx
  int v14; // eax
  unsigned int v15; // ecx
  int v16; // edx
  __int64 v17; // rcx

  v5 = 0;
  if ( a5 )
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v10 = *(_DWORD *)(a2 + 296);
  v11 = 1;
  v12 = v10 & 0x17;
  v13 = a3 - 1;
  if ( a3 == 1 )
  {
    v14 = ((unsigned __int8)v10 ^ (unsigned __int8)(4 * a4)) & 4;
    goto LABEL_13;
  }
  v13 = a3 - 2;
  if ( a3 == 2 )
  {
    v14 = (v10 ^ a4) & 1;
    goto LABEL_13;
  }
  v13 = a3 - 3;
  if ( a3 == 3 )
  {
    v15 = v10 & 0xFFFFFFFD;
    v13 = v15;
    if ( (*(_DWORD *)(a1 + 1224) & 1) == 0 )
      v15 |= 2 * (a4 & 1);
    *(_DWORD *)(a2 + 296) = v15;
  }
  else if ( a3 == 4 )
  {
    v14 = ((unsigned __int8)v10 ^ (unsigned __int8)(16 * a4)) & 0x10;
LABEL_13:
    *(_DWORD *)(a2 + 296) = v10 ^ v14;
  }
  sub_1C00052B0(*(_QWORD *)(a1 + 1368), v13, a3, a4);
  if ( v12 || (*(_DWORD *)(a2 + 296) & 0x17) == 0 )
    v11 = 0;
  v16 = *(_DWORD *)(a2 + 296) & 0x17;
  if ( (v12 != 0) != (v16 != 0) )
  {
    v17 = *(_QWORD *)(a2 + 408);
    if ( v16 )
      SleepstudyHelper_ComponentInactive(v17);
    else
      SleepstudyHelper_ComponentActive(v17);
  }
  if ( a5 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  return v11;
}
