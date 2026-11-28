/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1800955E4
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_39cd558a6a5042de2b70ed7f126d150e___ @ 0x180094CF8 (CDCompAbstractThumbnail--_InitializeVariable__lambda_39cd558a6a5042de2b70ed7f126d150e___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_51f4203cb18c2c487b6ad93a9002c9ba___ @ 0x180094E3C (CDCompAbstractThumbnail--_InitializeVariable__lambda_51f4203cb18c2c487b6ad93a9002c9ba___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___ @ 0x180176988 (CDCompAbstractThumbnail--_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_ce380e9f7a924c65630ba5a7afeeee27___ @ 0x180176A8C (CDCompAbstractThumbnail--_InitializeVariable__lambda_ce380e9f7a924c65630ba5a7afeeee27___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x180176B90 (CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize(
        __int64 a1)
{
  unsigned __int64 v1; // rdx
  size_t v3; // rax
  char *v4; // rax
  void *v5; // rcx
  unsigned int v6; // edi
  char *v7; // rbx
  int v8; // ecx
  __int64 v9; // rdx

  v1 = *(int *)(a1 + 32);
  v3 = 4 * v1;
  if ( !is_mul_ok(v1, 4uLL) )
    v3 = -1LL;
  v4 = (char *)operator new[](v3, (const struct std::nothrow_t *)&std::nothrow);
  v5 = *(void **)(a1 + 24);
  v6 = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  v7 = v4;
  operator delete(v5);
  *(_QWORD *)(a1 + 24) = v7;
  if ( v7 )
  {
    v8 = 0;
    if ( *(int *)(a1 + 32) > 0 )
    {
      v9 = 0LL;
      do
      {
        *(_DWORD *)&v7[v9] = 0;
        ++v8;
        v9 += 4LL;
      }
      while ( v8 < *(_DWORD *)(a1 + 32) );
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
