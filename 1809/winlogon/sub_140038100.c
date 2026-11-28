/*
 * XREFs of sub_140038100 @ 0x140038100
 * Callers:
 *     sub_140037F20 @ 0x140037F20 (sub_140037F20.c)
 * Callees:
 *     sub_140050F48 @ 0x140050F48 (sub_140050F48.c)
 *     sub_1400529E4 @ 0x1400529E4 (sub_1400529E4.c)
 */

__int64 __fastcall sub_140038100(__int64 a1)
{
  unsigned int v2; // ebx
  HANDLE Event; // rdi

  v2 = 0;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    sub_1400529E4(a1, Event);
  }
  else
  {
    return (unsigned int)sub_140050F48();
  }
  return v2;
}
