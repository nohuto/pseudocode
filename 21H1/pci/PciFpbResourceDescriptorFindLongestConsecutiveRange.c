/*
 * XREFs of PciFpbResourceDescriptorFindLongestConsecutiveRange @ 0x1C001EFD4
 * Callers:
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C0062C7C (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciFpbResourceDescriptorFindLongestConsecutiveRange(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rdx
  unsigned __int64 v4; // r9
  _QWORD *v5; // r8
  unsigned __int64 result; // rax
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  StartingIndex = 0;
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
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 8) != a1 + 8 )
    v3 = *(_QWORD **)(a1 + 8);
  if ( !v3 )
    return 0LL;
  do
  {
    if ( !v5 || v3[4] - v3[3] + 1LL > v4 )
    {
      v5 = v3;
      v4 = v3[4] - v3[3] + 1LL;
    }
    v3 = (_QWORD *)*v3;
  }
  while ( v3 != (_QWORD *)(a1 + 8) && v3 );
  result = v4;
  *a2 = v5[3];
  return result;
}
