/*
 * XREFs of IsCPHashNodeLoaded @ 0x180051090
 * Callers:
 *     IsValidCodePage @ 0x1800413E0 (IsValidCodePage.c)
 * Callees:
 *     FindCodePageHashNode @ 0x1800516C8 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x18005170C (AllocCodePageHashTable.c)
 */

__int64 __fastcall IsCPHashNodeLoaded(unsigned int a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( TblPtrs || (result = AllocCodePageHashTable()) != 0 )
  {
    FindCodePageHashNode(a1, &v4);
    LOBYTE(v1) = v4 != 0;
    return v1;
  }
  return result;
}
