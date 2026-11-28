/*
 * XREFs of ?GetStringsFromFormat@@YAJPEBGPEAPEBG1PEAPEAG@Z @ 0x1801A3FE8
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801DD968 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     SHLocalStrDupW @ 0x1800A6758 (SHLocalStrDupW.c)
 */

__int64 __fastcall GetStringsFromFormat(
        const unsigned __int16 *a1,
        unsigned __int16 **a2,
        const unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v7; // ebx
  unsigned __int16 *v8; // r8
  __int16 *v9; // rcx
  __int16 *v10; // rax
  const unsigned __int16 *v11; // r9
  __int16 v12; // dx
  __int16 *v13; // r10
  int v14; // edx
  HLOCAL hMem; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v7 = SHLocalStrDupW(a1, (PWSTR *)&hMem);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = (unsigned __int16 *)hMem;
  v9 = (__int16 *)hMem;
  v10 = (__int16 *)hMem;
  v11 = 0LL;
  while ( 1 )
  {
    v12 = *v9;
    v13 = v10;
    if ( !*v9 )
      break;
    ++v9;
    if ( v12 != 37 )
      goto LABEL_9;
    v14 = (unsigned __int16)*v9++;
    if ( v14 == 37 )
    {
      v12 = 37;
LABEL_9:
      ++v10;
      goto LABEL_10;
    }
    if ( v14 != 49 )
    {
      v7 = -2147467259;
      break;
    }
    ++v10;
    v12 = 0;
    v11 = (const unsigned __int16 *)v10;
LABEL_10:
    *v13 = v12;
  }
  if ( !v11 )
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    *a2 = v8;
    *a4 = v8;
    v8 = 0LL;
    *v10 = 0;
    *a3 = v11;
  }
  LocalFree(v8);
  return (unsigned int)v7;
}
