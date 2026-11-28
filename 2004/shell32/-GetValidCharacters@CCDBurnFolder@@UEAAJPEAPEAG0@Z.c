/*
 * XREFs of ?GetValidCharacters@CCDBurnFolder@@UEAAJPEAPEAG0@Z @ 0x18035A740
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CCDBurnFolder::GetValidCharacters(CCDBurnFolder *this, unsigned __int16 **a2, unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rcx
  __int64 v7; // rax
  unsigned __int16 *v8; // rdx
  __int64 i; // r9
  unsigned __int16 v10; // r10
  __int64 v11; // rdi

  v3 = 0;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( is_mul_ok(0xAuLL, 2uLL) )
  {
    v5 = (unsigned __int16 *)CoTaskMemAlloc(0x14uLL);
    *a3 = v5;
    v6 = v5;
    if ( v5 )
    {
      v7 = 10LL;
      v8 = v6;
      for ( i = 0LL; --v7; ++i )
      {
        v10 = *(unsigned __int16 *)((char *)v8 + (char *)L"\\/:*?|<>;" - (char *)v6);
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
  return v3;
}
