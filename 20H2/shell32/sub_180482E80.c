/*
 * XREFs of sub_180482E80 @ 0x180482E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID __fastcall sub_180482E80(LPVOID lpMem, char a2)
{
  DirectUI::DUIXmlParser *v4; // rcx

  *(_QWORD *)lpMem = &off_1805CAE10;
  v4 = (DirectUI::DUIXmlParser *)*((_QWORD *)lpMem + 5);
  if ( v4 )
    DirectUI::DUIXmlParser::Destroy(v4);
  if ( *((_BYTE *)lpMem + 32) )
  {
    UnInitThread(v4);
    UnInitProcessPriv(&_ImageBase);
  }
  sub_18001D3AC((__int64 *)lpMem + 9);
  CoTaskMemFree(*((LPVOID *)lpMem + 8));
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
