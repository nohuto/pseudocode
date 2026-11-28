/*
 * XREFs of sub_1803528E0 @ 0x1803528E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 */

__int64 __fastcall sub_1803528E0(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax

  if ( sub_18004640C(a1) && (v2 = *(_QWORD *)(v1 + 576), (*(_BYTE *)(v2 + 32) & 1) != 0) )
    return *(_DWORD *)(v2 + 48) & 0x10000000;
  else
    return sub_180353470();
}
