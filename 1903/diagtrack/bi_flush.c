/*
 * XREFs of bi_flush @ 0x1801ED048
 * Callers:
 *     _tr_align @ 0x1801EC9B8 (_tr_align.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bi_flush(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 5908);
  if ( (_DWORD)result == 16 )
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5904);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    result = 0LL;
    *(_DWORD *)(a1 + 5908) = 0;
  }
  else
  {
    if ( (int)result < 8 )
      return result;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5904);
    *(_DWORD *)(a1 + 5908) -= 8;
    result = *(unsigned __int8 *)(a1 + 5905);
  }
  *(_WORD *)(a1 + 5904) = result;
  return result;
}
