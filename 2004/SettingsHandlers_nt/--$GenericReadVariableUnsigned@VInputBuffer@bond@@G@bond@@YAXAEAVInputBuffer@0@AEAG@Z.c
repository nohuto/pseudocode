/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YAXAEAVInputBuffer@0@AEAG@Z @ 0x18005C0C8
 * Callers:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18005BFF4 (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004E200 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

char __fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>(bond::InputBuffer *this, _WORD *a2)
{
  int v2; // r11d
  __int64 v4; // r10
  char v5; // cl
  unsigned __int8 v6; // r8
  char result; // al

  v2 = 0;
  *a2 = 0;
  do
  {
    v4 = *((unsigned int *)this + 8);
    if ( *((_DWORD *)this + 6) == (_DWORD)v4 )
      bond::InputBuffer::EofException(this, 1u);
    v5 = v2;
    v2 += 7;
    v6 = *(_BYTE *)(v4 + *((_QWORD *)this + 2));
    *((_DWORD *)this + 8) = v4 + 1;
    result = v6 & 0x7F;
    *a2 += (v6 & 0x7F) << v5;
  }
  while ( v6 >= 0x80u );
  return result;
}
