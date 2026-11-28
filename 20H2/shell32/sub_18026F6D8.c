/*
 * XREFs of sub_18026F6D8 @ 0x18026F6D8
 * Callers:
 *     sub_18026E4F8 @ 0x18026E4F8 (sub_18026E4F8.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_18026F630 @ 0x18026F630 (sub_18026F630.c)
 */

__int64 __fastcall sub_18026F6D8(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  __int64 result; // rax
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9

  if ( sub_18004E450(a2, &stru_180610B58) || sub_18004E450(v3, &stru_1805F36A0) || sub_18004E450(v6, &stru_1805F55A0) )
    goto LABEL_9;
  result = sub_18026F630(v5 + 8, a2);
  if ( (int)result >= 0 )
    return result;
  if ( sub_18004E450(a2, dword_1806116D0) )
  {
LABEL_9:
    *v4 = v5;
  }
  else
  {
    if ( !sub_18004E450(v8, &xmmword_1805FEEF0) )
      return 2147500034LL;
    *v9 = v10 + 8;
  }
  return 0LL;
}
