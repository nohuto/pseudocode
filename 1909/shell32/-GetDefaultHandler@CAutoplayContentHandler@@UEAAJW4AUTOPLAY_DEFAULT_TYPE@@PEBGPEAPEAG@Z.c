/*
 * XREFs of ?GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z @ 0x180314540
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x1803191BC (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  _WORD *v9; // rax
  _WORD *v10; // rcx
  _WORD *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char *v14; // rax
  __int64 v15; // r10
  __int16 v16; // r11
  _WORD *v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  __int64 v20; // rcx

  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) == 2 )
  {
    v8 = 0;
    *a4 = 0LL;
    if ( is_mul_ok(0xAuLL, 2uLL) )
    {
      v9 = CoTaskMemAlloc(0x14uLL);
      *a4 = v9;
      v10 = v9;
      if ( v9 )
      {
        v11 = v9;
        v12 = 10LL;
        v13 = 0LL;
        v14 = (char *)((char *)L"MSAutoRun" - (char *)v9);
        do
        {
          v15 = v12 - 1;
          if ( v12 == 1 )
            break;
          v16 = *(_WORD *)((char *)v11 + (_QWORD)v14);
          if ( !v16 )
            break;
          *v11 = v16;
          ++v13;
          ++v11;
          --v12;
        }
        while ( v15 );
        v17 = v11 - 1;
        if ( v12 )
          v17 = v11;
        *v17 = 0;
        v18 = v13 - 1;
        if ( v12 )
          v18 = v13;
        v19 = 10 - v18;
        if ( v12 && v19 > 1 && 2 * v19 > 2 )
          memset_0(&v10[v18 + 1], 0, 2 * v19 - 2);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    v20 = *(int *)(a1 + 12);
    if ( !a3 )
      a3 = *((_QWORD *)&unk_1805AC220 + 5 * v20 + 3);
    return (unsigned int)_GetDefaultHandler(a2, *((_QWORD *)&unk_1805AC220 + 5 * v20 + 2), a3, a4);
  }
  return v8;
}
