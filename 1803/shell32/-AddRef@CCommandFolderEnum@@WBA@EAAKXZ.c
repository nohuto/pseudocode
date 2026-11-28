/*
 * XREFs of ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ @ 0x1800F3D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandFolderEnum::AddRef(__int64 a1)
{
  return CEnumAny<IEnumMCString,tagMCSTRING>::AddRef(a1 - 16);
}
