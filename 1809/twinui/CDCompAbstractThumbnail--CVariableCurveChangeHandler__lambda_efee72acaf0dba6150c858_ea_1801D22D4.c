/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::RuntimeClassInitialize @ 0x1801D22D4
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1801CC5D4 (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___ @ 0x1801CC74C (CDCompAbstractThumbnail--_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___ @ 0x1801CC884 (CDCompAbstractThumbnail--_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___ @ 0x1801CC9BC (CDCompAbstractThumbnail--_InitializeVariable__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x1801CCB34 (CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___ @ 0x1801CCCAC (CDCompAbstractThumbnail--_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5___.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::RuntimeClassInitialize(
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
  operator delete[](v5);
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
