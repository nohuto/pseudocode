/*
 * XREFs of ??_E?$SimpleClassFactory@VCUnpauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180009E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::SimpleClassFactory<CUnpauseSyncVerb,0>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
