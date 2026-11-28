/*
 * XREFs of IsCPHashNodeLoaded @ 0x180055AE0
 * Callers:
 *     IsValidCodePage @ 0x18003CBC0 (IsValidCodePage.c)
 * Callees:
 *     FindCodePageHashNode @ 0x180056070 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x18005634C (AllocCodePageHashTable.c)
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
