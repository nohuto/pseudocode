/*
 * XREFs of sub_1803530C0 @ 0x1803530C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 */

__int64 __fastcall sub_1803530C0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  int v3; // r8d

  result = sub_18004640C(a1);
  if ( (_DWORD)result )
  {
    result = *(_QWORD *)(v2 + 576);
    *(_DWORD *)(result + 136) = v3;
  }
  return result;
}
