/*
 * XREFs of sub_18011F841 @ 0x18011F841
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011FA60 @ 0x18011FA60 (sub_18011FA60.c)
 */

__int64 __fastcall sub_18011F841(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return sub_18011FA60(*(_QWORD *)(a2 + 48));
  }
  return result;
}
