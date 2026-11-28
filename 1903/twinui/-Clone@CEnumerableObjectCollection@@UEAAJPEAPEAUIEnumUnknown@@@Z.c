/*
 * XREFs of ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumUnknown@@@Z @ 0x180167A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumerableObjectCollection::Clone(CEnumerableObjectCollection *this, IEnumUnknown **ppeu)
{
  return CEnumerableObjectCollection::Clone(
           (CEnumerableObjectCollection *)((char *)this - 16),
           &GUID_00000100_0000_0000_c000_000000000046,
           (void **)ppeu);
}
