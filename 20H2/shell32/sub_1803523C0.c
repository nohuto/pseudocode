/*
 * XREFs of sub_1803523C0 @ 0x1803523C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 */

__int64 __fastcall sub_1803523C0(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d

  if ( sub_18004640C(a1) )
    return *(_DWORD *)(*(_QWORD *)(v1 + 576) + 56LL) & 0x4808;
  return v2;
}
