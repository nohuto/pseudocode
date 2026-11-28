/*
 * XREFs of RemoveDirectoryW_0 @ 0x1800DF95C
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1804AEFBC (_anonymous_namespace_--Remover--DeleteDirectory.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW_0(LPCWSTR lpPathName)
{
  return RemoveDirectoryW(lpPathName);
}
