/*
 * XREFs of ?_InitSetRoot@CRegSupportBuf@@MEAAHPEBG0@Z @ 0x180486AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

_BOOL8 __fastcall CRegSupportBuf::_InitSetRoot(CRegSupportBuf *this, char *a2, char *a3)
{
  unsigned __int16 *v4; // rbx
  signed int v5; // eax
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  __int64 v8; // rdx
  char *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  signed __int64 v12; // r9
  __int16 v13; // dx
  char *v14; // rax

  v4 = (unsigned __int16 *)((char *)this + 48);
  v5 = StringCchCopyW((char *)this + 48, 260LL, a2);
  if ( v5 >= 0 && a3 )
  {
    v6 = 260LL;
    v7 = v4;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v5 = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
      v8 = 260 - v6;
    else
      v8 = 0LL;
    if ( v6 )
    {
      v9 = (char *)&v4[v8];
      v10 = 260 - v8;
      if ( v8 != 260 )
      {
        v11 = 2147483646LL;
        v12 = (char *)L"\\" - v9;
        do
        {
          if ( !v11 )
            break;
          v13 = *(_WORD *)&v9[v12];
          if ( !v13 )
            break;
          *(_WORD *)v9 = v13;
          --v11;
          v9 += 2;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 2;
      if ( v10 )
        v14 = v9;
      *(_WORD *)v14 = 0;
      v5 = v10 == 0 ? 0x8007007A : 0;
    }
    if ( v5 >= 0 )
      v5 = StringCchCatW(v4, 260LL, a3);
  }
  return v5 >= 0;
}
