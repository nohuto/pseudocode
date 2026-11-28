/*
 * XREFs of ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180288C80
 * Callers:
 *     ??$Deserialize@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802872C0 (--$Deserialize@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SAXAEAPEBDAEAG@Z @ 0x1802914D0 (-Read@-$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SAXAEAPEBDAEAG@Z.c)
 */

char __fastcall bond::InputBuffer::ReadVariableUnsigned<unsigned short>(bond::InputBuffer *this, _WORD *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((unsigned int *)this + 8);
  if ( *((unsigned int *)this + 6) <= (unsigned __int64)(v3 + 2) )
  {
    LOBYTE(v4) = bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>(this, a2);
  }
  else
  {
    v6 = v3 + *((_QWORD *)this + 2);
    bond::input_buffer::VariableUnsignedUnchecked<unsigned short,0>::Read(&v6);
    v4 = v6 - *((_DWORD *)this + 4);
    *((_DWORD *)this + 8) = v4;
  }
  return v4;
}
