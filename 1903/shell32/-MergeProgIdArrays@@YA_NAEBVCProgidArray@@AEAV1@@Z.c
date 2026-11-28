/*
 * XREFs of ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x180203524
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180060AC4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180049DF4 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x18009ED90 (-Find@CProgidArray@@QEBAPEBGPEBG@Z.c)
 */

char __fastcall MergeProgIdArrays(const struct CProgidArray *a1, struct CProgidArray *a2)
{
  char v2; // si
  unsigned __int64 i; // rbx

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)a1 + 1); ++i )
  {
    if ( !CProgidArray::Find(a2, *(const unsigned __int16 **)(*(_QWORD *)a1 + 8 * i))
      && CProgidArray::FindOrAdd(a2, *(const unsigned __int16 **)(*(_QWORD *)a1 + 8 * i)) )
    {
      v2 = 1;
    }
  }
  return v2;
}
