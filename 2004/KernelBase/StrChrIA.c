/*
 * XREFs of StrChrIA @ 0x18001B300
 * Callers:
 *     StrStrIA @ 0x180043E60 (StrStrIA.c)
 *     StrCSpnIA @ 0x1800C51A0 (StrCSpnIA.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x18001B1D8 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x18001B3B0 (IsDBCSLeadByte.c)
 *     lstrcmpiA @ 0x18001B400 (lstrcmpiA.c)
 */

PSTR __stdcall StrChrIA(PCSTR pszStart, WORD wMatch)
{
  WORD v2; // si
  BYTE *v3; // rbx
  __int16 v4; // di
  char v5; // cl
  CHAR String1; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+31h] [rbp+9h]
  char v9; // [rsp+32h] [rbp+Ah]
  WORD String2; // [rsp+40h] [rbp+18h] BYREF
  char v11; // [rsp+42h] [rbp+1Ah]

  v2 = wMatch;
  v3 = (BYTE *)pszStart;
  if ( !pszStart )
    return 0LL;
  if ( !IsDBCSLeadByte(wMatch) )
    v2 = (unsigned __int8)v2;
  if ( !*v3 )
    return 0LL;
  while ( 1 )
  {
    v4 = *(_WORD *)v3;
    v5 = *(_WORD *)v3;
    String1 = v5;
    if ( IsDBCSLeadByte(v5) )
    {
      v8 = HIBYTE(v4);
      v9 = 0;
    }
    else
    {
      v8 = 0;
    }
    String2 = v2;
    v11 = 0;
    if ( !lstrcmpiA(&String1, (LPCSTR)&String2) )
      break;
    if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(*v3) )
      ++v3;
    if ( *v3 )
    {
      if ( *++v3 )
        continue;
    }
    return 0LL;
  }
  return (PSTR)v3;
}
