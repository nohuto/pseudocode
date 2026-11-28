/*
 * XREFs of ?_AddTimeSample@CDragDropHelper@@AEAAHPEBUtagPOINT@@K@Z @ 0x1802264CC
 * Callers:
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x1802268B4 (-_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::_AddTimeSample(CDragDropHelper *this, const struct tagPOINT *a2, int a3)
{
  unsigned int v3; // r9d
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // kr00_8
  __int64 result; // rax

  *(struct tagPOINT *)((char *)this + 8 * *((int *)this + 316) + 1276) = *a2;
  v3 = 1;
  *((_DWORD *)this + (*((_DWORD *)this + 316))++ + 325) = a3;
  v4 = *((int *)this + 316);
  if ( (_DWORD)v4 == 3 )
    *((_DWORD *)this + 318) = 1;
  else
    v3 = *((_DWORD *)this + 318);
  v5 = v4;
  result = v3;
  *((_DWORD *)this + 316) = v5 % 3;
  return result;
}
