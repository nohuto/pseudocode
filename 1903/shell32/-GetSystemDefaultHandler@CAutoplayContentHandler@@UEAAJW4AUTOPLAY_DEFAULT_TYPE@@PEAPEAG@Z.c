/*
 * XREFs of ?GetSystemDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z @ 0x180315B70
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetSystemDefaultHandler(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _WORD *v5; // rax
  _WORD *v6; // rcx
  _WORD *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char *v10; // rax
  __int64 v11; // r10
  __int16 v12; // r11
  _WORD *v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rdi

  v3 = 0;
  *a3 = 0LL;
  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) == 2 )
  {
    *a3 = 0LL;
    if ( is_mul_ok(0xAuLL, 2uLL) )
    {
      v5 = CoTaskMemAlloc(0x14uLL);
      *a3 = v5;
      v6 = v5;
      if ( v5 )
      {
        v7 = v5;
        v8 = 10LL;
        v9 = 0LL;
        v10 = (char *)((char *)L"MSAutoRun" - (char *)v5);
        do
        {
          v11 = v8 - 1;
          if ( v8 == 1 )
            break;
          v12 = *(_WORD *)((char *)v7 + (_QWORD)v10);
          if ( !v12 )
            break;
          *v7 = v12;
          ++v9;
          ++v7;
          --v8;
        }
        while ( v11 );
        v13 = v7 - 1;
        if ( v8 )
          v13 = v7;
        *v13 = 0;
        v14 = v9 - 1;
        if ( v8 )
          v14 = v9;
        v15 = 10 - v14;
        if ( v8 && v15 > 1 && 2 * v15 > 2 )
          memset_0(&v6[v14 + 1], 0, 2 * v15 - 2);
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
    return 1;
  }
  return v3;
}
