/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YAXAEAVInputBuffer@0@AEAG@Z @ 0x180288C0C
 * Callers:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180289EA0 (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 * Callees:
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x180292910 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 */

void __fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>(
        bond::InputBuffer *input,
        unsigned __int16 *value)
{
  int v2; // ebx
  char v5; // cl
  unsigned __int8 byte; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *value = 0;
  do
  {
    bond::InputBuffer::Read(input, &byte);
    v5 = v2;
    v2 += 7;
    *value += (byte & 0x7F) << v5;
  }
  while ( byte >= 0x80u );
}
