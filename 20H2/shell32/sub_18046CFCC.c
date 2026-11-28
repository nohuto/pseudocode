/*
 * XREFs of sub_18046CFCC @ 0x18046CFCC
 * Callers:
 *     sub_18046FFC4 @ 0x18046FFC4 (sub_18046FFC4.c)
 * Callees:
 *     sub_18046FE08 @ 0x18046FE08 (sub_18046FE08.c)
 */

__int64 __fastcall sub_18046CFCC(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 428);
  if ( (_DWORD)result == 2 )
  {
    result = *(unsigned int *)(a1 + 412);
    if ( *(_DWORD *)(a1 + 420) >= (unsigned int)result )
      return result;
    sub_18046FE08(a1, *(_QWORD *)(a1 + 360), 1, *(_QWORD *)(a1 + 344), 0);
    *(_DWORD *)(a1 + 428) = 1;
    goto LABEL_7;
  }
  if ( (_DWORD)result == 1 )
  {
    result = *(unsigned int *)(a1 + 412);
    if ( *(_DWORD *)(a1 + 420) > (unsigned int)result )
    {
      sub_18046FE08(a1, *(_QWORD *)(a1 + 344), 1, *(_QWORD *)(a1 + 360), 0);
      *(_DWORD *)(a1 + 428) = 2;
LABEL_7:
      result = *(_QWORD *)(a1 + 344);
      *(_QWORD *)(a1 + 344) = *(_QWORD *)(a1 + 360);
      *(_QWORD *)(a1 + 360) = result;
    }
  }
  return result;
}
