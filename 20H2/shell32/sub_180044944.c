/*
 * XREFs of sub_180044944 @ 0x180044944
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 * Callees:
 *     sub_1800449B4 @ 0x1800449B4 (sub_1800449B4.c)
 *     sub_1800BCDE4 @ 0x1800BCDE4 (sub_1800BCDE4.c)
 *     sub_1801009D4 @ 0x1801009D4 (sub_1801009D4.c)
 */

__int64 __fastcall sub_180044944(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 248);
  v3 = sub_1800449B4(a1 + 248, &v5);
  if ( v5 )
    result = sub_1800BCDE4(a1, v3);
  else
    result = 2LL;
  if ( (int)result >= 1 && !*(_QWORD *)(a1 + 80) )
  {
    if ( *v1 )
    {
      return sub_1801009D4(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 168) = 87;
      result = 0LL;
      *(_DWORD *)(a1 + 208) = 1;
    }
  }
  return result;
}
