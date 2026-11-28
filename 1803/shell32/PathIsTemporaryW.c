/*
 * XREFs of PathIsTemporaryW @ 0x1800DB960
 * Callers:
 *     PathIsTemporaryA @ 0x1801C8610 (PathIsTemporaryA.c)
 * Callees:
 *     ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x1800DB994 (-PathIsInsideTemporaryFolder@@YAH_NPEBG@Z.c)
 */

int __fastcall PathIsTemporaryW(unsigned __int16 *a1)
{
  DWORD FileAttributesW; // eax
  bool v3; // cf
  int result; // eax

  FileAttributesW = GetFileAttributesW(a1);
  if ( FileAttributesW == -1 )
  {
    LOBYTE(result) = 0;
  }
  else
  {
    v3 = (FileAttributesW & 0x100) != 0;
    result = 1;
    if ( v3 )
      return result;
  }
  return PathIsInsideTemporaryFolder(result, a1);
}
