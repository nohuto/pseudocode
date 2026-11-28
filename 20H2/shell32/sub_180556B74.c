/*
 * XREFs of sub_180556B74 @ 0x180556B74
 * Callers:
 *     sub_180556F88 @ 0x180556F88 (sub_180556F88.c)
 * Callees:
 *     sub_180556E60 @ 0x180556E60 (sub_180556E60.c)
 *     sub_180556F34 @ 0x180556F34 (sub_180556F34.c)
 */

__int64 __fastcall sub_180556B74(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  __int64 result; // rax
  int v9; // esi
  int v10; // ecx
  __int64 v11; // rbx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v13[9]; // [rsp+24h] [rbp-24h] BYREF

  result = sub_180556F34(a1, 0LL, &v12, 0LL);
  if ( (_DWORD)result == 122 )
  {
    result = sub_180556E60(a1, a2, v13, a4);
    v9 = v12;
    v10 = v13[0];
    if ( (_DWORD)result == 122 )
      goto LABEL_6;
    if ( (_DWORD)result )
      return result;
    if ( a2 < v13[0] + v12 )
    {
LABEL_6:
      result = 122LL;
      *a3 = v12 + v13[0];
    }
    else
    {
      v11 = (unsigned int)(v13[0] - 1);
      *(_WORD *)(a4 + 2 * v11) = 33;
      sub_180556F34(a1, a2 - v10, v13, a4 + 2 * ((unsigned int)(v10 - 1) + 1LL));
      *a3 = v11 + v9 + 1;
      return 0LL;
    }
  }
  return result;
}
