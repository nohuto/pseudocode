/*
 * XREFs of ?SafeIncrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x1800EAB84
 * Callers:
 *     ?InternalAddRef@?$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QEAAKXZ @ 0x1802885CC (-InternalAddRef@-$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComSingleThreadModel::SafeIncrementReference(int *a1)
{
  __int64 result; // rax

  if ( *a1 == 0x7FFFFFFF )
    return 0x7FFFFFFFLL;
  result = (unsigned int)(*a1 + 1);
  *a1 = result;
  return result;
}
