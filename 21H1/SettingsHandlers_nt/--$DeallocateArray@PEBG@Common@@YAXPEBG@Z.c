/*
 * XREFs of ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z @ 0x18022F1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Common::DeallocateArray<unsigned short const *>(void *a1)
{
  if ( a1 )
    operator delete(a1);
}
