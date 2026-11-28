/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z @ 0x180059200
 * Callers:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x180058A24 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004CF30 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

unsigned __int64 __fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(
        bond::InputBuffer *this,
        _QWORD *a2)
{
  int v2; // r10d
  __int64 v4; // rcx
  unsigned __int8 v5; // r8
  char v6; // cl
  unsigned __int64 result; // rax

  v2 = 0;
  *a2 = 0LL;
  do
  {
    v4 = *((unsigned int *)this + 8);
    if ( *((_DWORD *)this + 6) == (_DWORD)v4 )
      bond::InputBuffer::EofException(this, 1u);
    v5 = *(_BYTE *)(v4 + *((_QWORD *)this + 2));
    *((_DWORD *)this + 8) = v4 + 1;
    v6 = v2;
    v2 += 7;
    result = (unsigned __int64)(v5 & 0x7F) << v6;
    *a2 += result;
  }
  while ( v5 >= 0x80u );
  return result;
}
