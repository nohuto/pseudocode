/*
 * XREFs of LfsNormalizeBasicLogFile @ 0x1C01558E4
 * Callers:
 *     LfsRestartLogFile @ 0x1C0153EFC (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsNormalizeBasicLogFile(__int64 *a1, int *a2, _WORD *a3, char a4)
{
  int v4; // eax
  __int64 v5; // r9
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned int v9; // edx
  __int64 result; // rax
  unsigned __int64 v11; // rdx

  if ( a4 || (v4 = *a2) == 0 )
  {
    v4 = 4096;
    *a2 = 4096;
  }
  v5 = *a1;
  if ( *a1 > 0x100000000LL )
  {
    *a1 = 0x100000000LL;
    LODWORD(v5) = 0;
    v4 = *a2;
  }
  *(_DWORD *)a1 = v5 & ~(v4 - 1);
  v6 = (unsigned int)*a2;
  v7 = (unsigned int)(2 * v6);
  if ( *a1 <= v7 )
    ExRaiseStatus(-1073741670);
  v8 = *a1 - v7;
  v9 = v6;
  while ( 1 )
  {
    v9 >>= 1;
    if ( !v9 )
      break;
    v8 >>= 1;
  }
  if ( v8 < 0x50 )
    ExRaiseStatus(-1073741670);
  result = (unsigned __int16)*a3;
  v11 = v6 / 0x140;
  if ( (_WORD)result )
  {
    if ( (unsigned __int16)result > (unsigned __int16)v11 )
      *a3 = v11;
  }
  else
  {
    result = 1LL;
    *a3 = 1;
  }
  return result;
}
