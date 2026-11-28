/*
 * XREFs of AnyClientPDOsInitialized @ 0x1C0027A48
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 * Callees:
 *     <none>
 */

char __fastcall AnyClientPDOsInitialized(__int64 a1)
{
  _DWORD *v1; // r8
  char v2; // dl
  __int64 v3; // r9

  v1 = *(_DWORD **)(a1 + 200);
  v2 = 1;
  if ( !v1 || v1 == MmBadPointer )
    return 0;
  v3 = 0LL;
  if ( *v1 )
  {
    while ( *(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) != -32LL
         && (PVOID)(*(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) + 32LL) != MmBadPointer )
    {
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) + 36LL) == 1 )
      {
        v3 = (unsigned int)(v3 + 1);
        if ( (unsigned int)v3 < *v1 )
          continue;
      }
      return v2;
    }
    return 0;
  }
  return v2;
}
