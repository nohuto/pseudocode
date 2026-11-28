/*
 * XREFs of sub_18049F27C @ 0x18049F27C
 * Callers:
 *     sub_18049CDE0 @ 0x18049CDE0 (sub_18049CDE0.c)
 *     sub_18049D110 @ 0x18049D110 (sub_18049D110.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049F27C(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx

  ++*(_DWORD *)(a1 + 88);
  result = *(_QWORD *)(a1 + 56);
  v5 = *(unsigned int *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( !a2 )
    return sub_18049F4F8(result, v5);
  *a2 = result;
  *a3 = v5;
  return result;
}
