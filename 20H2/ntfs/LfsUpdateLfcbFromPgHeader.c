/*
 * XREFs of LfsUpdateLfcbFromPgHeader @ 0x1C0180964
 * Callers:
 *     LfsRestartLogFile @ 0x1C017F844 (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall LfsUpdateLfcbFromPgHeader(__int64 a1, unsigned int a2, __int16 a3, __int16 a4, char a5)
{
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // edx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // ecx
  __int16 v12; // ax
  __int16 result; // ax

  v6 = a2;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 44) = a2 - 1;
  v7 = ~(a2 - 1);
  *(_DWORD *)(a1 + 40) = a2;
  v8 = a2 >> 1;
  *(_DWORD *)(a1 + 48) = v7;
  if ( v8 )
  {
    v9 = 0;
    do
    {
      ++v9;
      v8 >>= 1;
    }
    while ( v8 );
    v6 = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 52) = v9;
  }
  if ( a5 )
  {
    v10 = v6;
    if ( a3 < 2 )
    {
      v11 = 4 * v6;
    }
    else
    {
      *(_DWORD *)(a1 + 428) |= 0x10000u;
      v10 = 16 * v6;
      v11 = 34 * v6;
    }
    *(_QWORD *)(a1 + 56) = v11;
    v12 = 40;
    *(_DWORD *)(a1 + 192) = v10;
    *(_DWORD *)(a1 + 428) |= 8u;
  }
  else
  {
    v12 = 30;
    *(_QWORD *)(a1 + 56) = (unsigned int)(2 * v6);
  }
  *(_WORD *)(a1 + 420) = v12;
  result = (*(_DWORD *)(a1 + 40) >> 9) + 1;
  *(_WORD *)(a1 + 422) = a3;
  *(_WORD *)(a1 + 418) = result;
  *(_WORD *)(a1 + 424) = a4;
  *(_WORD *)(a1 + 416) = 30;
  return result;
}
