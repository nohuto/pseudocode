/*
 * XREFs of IsCPHashNodeLoaded @ 0x180075424
 * Callers:
 *     IsValidCodePage @ 0x18005DA40 (IsValidCodePage.c)
 * Callees:
 *     FindCodePageHashNode @ 0x180027FB4 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x1800721C4 (AllocCodePageHashTable.c)
 */

PVOID __fastcall IsCPHashNodeLoaded(unsigned int a1)
{
  unsigned int v1; // ebx
  PVOID result; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( TblPtrs || (result = AllocCodePageHashTable()) != 0LL )
  {
    FindCodePageHashNode(a1, &v4);
    LOBYTE(v1) = v4 != 0;
    return (PVOID)v1;
  }
  return result;
}
