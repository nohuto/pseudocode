/*
 * XREFs of sub_18050D220 @ 0x18050D220
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050DD50 @ 0x18050DD50 (sub_18050DD50.c)
 */

__int64 __fastcall sub_18050D220(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 32);
  result = 0LL;
  if ( !*v2 )
    result = sub_18050DD50(v2);
  *a2 = (int)result >= 0;
  return result;
}
