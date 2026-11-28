/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180232B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x180233094 (-Search@-$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z.c)
 *     DSA_InsertItem @ 0x1803BBEA0 (DSA_InsertItem.c)
 */

__int64 __fastcall CBandWorkArea::AddBandDependency(__int64 a1, int a2)
{
  unsigned int v3; // edi
  int v4; // r8d
  int v5; // r9d
  int pitem; // [rsp+48h] [rbp+10h] BYREF

  pitem = a2;
  v3 = -2147317562;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  if ( (unsigned int)CDSA_Base<enum ZBID>::Search((int)a1 + 24, (unsigned int)&pitem, v4, v5) == -1 )
  {
    v3 = -2147024882;
    if ( DSA_InsertItem(*(HDSA *)(a1 + 24), 0x7FFFFFFF, &pitem) != -1 )
      v3 = 0;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return v3;
}
