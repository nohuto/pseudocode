/*
 * XREFs of SHTruncateString @ 0x1800D3A80
 * Callers:
 *     SHExpandEnvironmentStringsA @ 0x18008D5F0 (SHExpandEnvironmentStringsA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180050270 (IsDBCSLeadByte.c)
 */

__int64 __fastcall SHTruncateString(unsigned __int64 a1, int a2)
{
  int v3; // ebx
  char v4; // r14
  BYTE *v5; // rsi
  char v6; // bp
  __int64 result; // rax

  if ( !a1 || a2 <= 0 )
    return 0LL;
  v3 = a2 - 1;
  v4 = a2 - 1;
  v5 = (BYTE *)(a2 - 1 + a1);
  while ( (unsigned __int64)v5 > a1 )
  {
    v6 = (char)v5--;
    if ( !IsDBCSLeadByte(*v5) )
    {
      LOBYTE(v5) = v6;
      break;
    }
  }
  if ( (((_BYTE)a1 + v4 - (_BYTE)v5) & 1) != 0 && v3 > 0 )
    --v3;
  result = (unsigned int)v3;
  *(_BYTE *)(v3 + a1) = 0;
  return result;
}
