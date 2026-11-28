/*
 * XREFs of StringReplaceChars @ 0x1801F4424
 * Callers:
 *     GetZipRelativeFileName @ 0x1801F3664 (GetZipRelativeFileName.c)
 * Callees:
 *     StringLength @ 0x1801F43C8 (StringLength.c)
 *     LogErrorFxn @ 0x18028B3BC (LogErrorFxn.c)
 */

__int64 __fastcall StringReplaceChars(__int64 a1, __int64 a2, __int16 a3)
{
  _WORD *v3; // rbx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // r11d
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  LOWORD(v9) = a3;
  v3 = (_WORD *)a1;
  if ( !a1 )
  {
    v5 = 2147942487LL;
    goto LABEL_11;
  }
  v4 = StringLength(a1, &v9);
  if ( v4 < 0 )
  {
    v5 = (unsigned int)v4;
LABEL_11:
    LogErrorFxn(a1, v5);
    return v7;
  }
  if ( v9 )
  {
    v6 = v9;
    do
    {
      if ( *v3 == 92 )
        *v3 = 47;
      ++v3;
      --v6;
    }
    while ( v6 );
  }
  return 0;
}
