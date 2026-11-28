/*
 * XREFs of sub_1800ACC94 @ 0x1800ACC94
 * Callers:
 *     sub_1800ACA70 @ 0x1800ACA70 (sub_1800ACA70.c)
 * Callees:
 *     sub_1800ACCF0 @ 0x1800ACCF0 (sub_1800ACCF0.c)
 */

_DWORD *__fastcall sub_1800ACC94(__int64 a1, __int64 a2)
{
  _DWORD *result; // rax
  _DWORD *v4; // rcx

  result = (_DWORD *)(a1 + 16);
  v4 = (_DWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 40) )
  {
    result = (_DWORD *)sub_1800ACCF0(a1, a2, L"MARLETT", 2LL);
    *(_QWORD *)(a1 + 48) = result;
  }
  else
  {
    *result = 0;
    *v4 = 0;
    *(_DWORD *)(a1 + 12) = 0;
  }
  return result;
}
