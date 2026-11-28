/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1800E1A60
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1800C5F0C (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___ @ 0x1800C6084 (CDCompAbstractThumbnail--_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___ @ 0x1800C62BC (CDCompAbstractThumbnail--_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___ @ 0x18022AA2C (CDCompAbstractThumbnail--_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___ @ 0x18022AB30 (CDCompAbstractThumbnail--_InitializeVariable__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x18022AC34 (CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize(
        __int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rax
  char *v4; // rax
  void *v5; // rcx
  char *v6; // rbx
  __int64 result; // rax
  int v8; // edx
  __int64 v9; // r8

  v1 = *(int *)(a1 + 32);
  v3 = 4 * v1;
  if ( !is_mul_ok(v1, 4uLL) )
    v3 = -1LL;
  v4 = (char *)operator new[](v3, &std::nothrow);
  v5 = *(void **)(a1 + 24);
  v6 = v4;
  *(_QWORD *)(a1 + 24) = 0LL;
  operator delete(v5);
  *(_QWORD *)(a1 + 24) = v6;
  result = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v8 = 0;
    if ( *(int *)(a1 + 32) > 0 )
    {
      v9 = 0LL;
      do
      {
        *(_DWORD *)&v6[v9] = 0;
        ++v8;
        v9 += 4LL;
      }
      while ( v8 < *(_DWORD *)(a1 + 32) );
    }
  }
  return result;
}
