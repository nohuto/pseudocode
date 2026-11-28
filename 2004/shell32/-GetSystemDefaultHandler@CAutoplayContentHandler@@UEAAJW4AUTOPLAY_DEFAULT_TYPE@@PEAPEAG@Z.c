/*
 * XREFs of ?GetSystemDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z @ 0x180347F00
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetSystemDefaultHandler(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _WORD *v5; // rax
  _WORD *v6; // rcx
  __int64 v7; // rax
  _WORD *v8; // rdx
  __int64 i; // r9
  __int16 v10; // r10
  __int64 v11; // rdi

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
        v7 = 10LL;
        v8 = v6;
        for ( i = 0LL; --v7; ++i )
        {
          v10 = *(_WORD *)((char *)v8 + (char *)L"MSAutoRun" - (char *)v6);
          if ( !v10 )
            break;
          *v8++ = v10;
        }
        *v8 = 0;
        v11 = 10 - i;
        if ( (unsigned __int64)(10 - i) > 1 && (unsigned __int64)(2 * v11) > 2 )
          memset_0(&v6[i + 1], 0, 2 * v11 - 2);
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
