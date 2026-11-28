/*
 * XREFs of AleRedirectRecordFreeHashtableDestroyCallback @ 0x1C0131130
 * Callers:
 *     <none>
 * Callees:
 *     AleRedirectRecordDereference @ 0x1C012087C (AleRedirectRecordDereference.c)
 */

__int64 __fastcall AleRedirectRecordFreeHashtableDestroyCallback(_QWORD *a1)
{
  __int64 v1; // rcx

  v1 = *a1 - 16LL;
  *(_BYTE *)(v1 + 40) = 0;
  return AleRedirectRecordDereference(v1);
}
