/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z @ 0x18005925C
 * Callers:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180058AB4 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004CF30 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

__int64 __fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>(
        bond::InputBuffer *this,
        _DWORD *a2)
{
  int v2; // r10d
  __int64 v4; // rcx
  unsigned __int8 v5; // r8
  char v6; // cl
  __int64 result; // rax

  v2 = 0;
  *a2 = 0;
  do
  {
    v4 = *((unsigned int *)this + 8);
    if ( *((_DWORD *)this + 6) == (_DWORD)v4 )
      bond::InputBuffer::EofException(this, 1u);
    v5 = *(_BYTE *)(v4 + *((_QWORD *)this + 2));
    *((_DWORD *)this + 8) = v4 + 1;
    v6 = v2;
    v2 += 7;
    result = (unsigned __int8)(v5 & 0x7F) << v6;
    *a2 += result;
  }
  while ( v5 >= 0x80u );
  return result;
}
