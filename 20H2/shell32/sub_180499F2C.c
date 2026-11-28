/*
 * XREFs of sub_180499F2C @ 0x180499F2C
 * Callers:
 *     sub_180499F5C @ 0x180499F5C (sub_180499F5C.c)
 *     sub_18049A09C @ 0x18049A09C (sub_18049A09C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180499F2C(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(v1 + 2 * v2) );
    *(_DWORD *)(a1 + 24) = v2;
    if ( (_DWORD)v2 )
      *(_DWORD *)(a1 + 24) = v2 + 1;
  }
}
