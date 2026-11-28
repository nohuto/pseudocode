/*
 * XREFs of sub_180556F34 @ 0x180556F34
 * Callers:
 *     sub_180556B74 @ 0x180556B74 (sub_180556B74.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_180556F34(__int64 a1, unsigned int a2, _DWORD *a3, char *a4)
{
  __int64 v4; // r10
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rbx

  v4 = *(_QWORD *)(a1 + 32);
  v6 = *(unsigned __int16 *)(v4 + 16) >> 1;
  *a3 = v6 + 1;
  if ( a2 < (int)v6 + 1 )
    return 122LL;
  v8 = 2 * v6;
  memcpy(a4, *(const void **)(v4 + 24), 2 * v6);
  result = 0LL;
  *(_WORD *)&a4[v8] = 0;
  return result;
}
