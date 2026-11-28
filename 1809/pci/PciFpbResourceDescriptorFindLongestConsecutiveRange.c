/*
 * XREFs of PciFpbResourceDescriptorFindLongestConsecutiveRange @ 0x1C001A4D8
 * Callers:
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C005B174 (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciFpbResourceDescriptorFindLongestConsecutiveRange(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // r10
  unsigned __int64 v4; // r9
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned __int64 result; // rax
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)a1 == 1 )
  {
    LODWORD(result) = RtlFindLongestRunClear((PRTL_BITMAP)(a1 + 8), &StartingIndex);
    if ( (_DWORD)result )
    {
      *a2 = StartingIndex;
      return (unsigned int)result;
    }
    return 0LL;
  }
  if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1 )
    return 0LL;
  v3 = (_QWORD *)(a1 + 8);
  v4 = 0LL;
  v5 = *(_QWORD **)(a1 + 8);
  v6 = 0LL;
  v7 = 0LL;
  if ( v5 != v3 )
    v6 = v5;
  if ( !v6 )
    return 0LL;
  do
  {
    if ( !v7 || v6[4] - v6[3] + 1LL > v4 )
    {
      v7 = v6;
      v4 = v6[4] - v6[3] + 1LL;
    }
    v6 = (_QWORD *)*v6;
  }
  while ( v6 != v3 && v6 );
  result = v4;
  *a2 = v7[3];
  return result;
}
