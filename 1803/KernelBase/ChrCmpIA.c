/*
 * XREFs of ChrCmpIA @ 0x1800196E0
 * Callers:
 *     StrChrIA @ 0x180019670 (StrChrIA.c)
 *     StrRChrIA @ 0x1800A8110 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800A81A0 (StrRStrIA.c)
 * Callees:
 *     lstrcmpiA @ 0x180019730 (lstrcmpiA.c)
 *     IsDBCSLeadByte @ 0x18001B980 (IsDBCSLeadByte.c)
 */

BOOL __stdcall ChrCmpIA(WORD w1, WORD w2)
{
  char v3; // bh
  CHAR String1; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+31h] [rbp+9h]
  char v7; // [rsp+32h] [rbp+Ah]
  WORD String2; // [rsp+40h] [rbp+18h] BYREF
  char v9; // [rsp+42h] [rbp+1Ah]

  String1 = w1;
  v3 = HIBYTE(w1);
  if ( IsDBCSLeadByte(w1) )
  {
    v6 = v3;
    v7 = 0;
  }
  else
  {
    v6 = 0;
  }
  v9 = 0;
  String2 = w2;
  return lstrcmpiA(&String1, (LPCSTR)&String2);
}
