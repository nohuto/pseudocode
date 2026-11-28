/*
 * XREFs of CClassFactory_Release @ 0x180191F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassFactory_Release(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    LocalFree((HLOCAL)a1);
  return v1;
}
