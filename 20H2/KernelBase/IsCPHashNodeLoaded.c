/*
 * XREFs of IsCPHashNodeLoaded @ 0x18004E85C
 * Callers:
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     IsValidCodePage @ 0x18004E6E0 (IsValidCodePage.c)
 * Callees:
 *     FindCodePageHashNode @ 0x18004EEBC (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x180050924 (AllocCodePageHashTable.c)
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
