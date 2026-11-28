/*
 * XREFs of std::for_each_unsigned_short_const_____ptr64_const_____ptr64__lambda_71e5e32ff93339510c4220742010dde9___ @ 0x1800792E4
 * Callers:
 *     ?_IsImeLocaleRegionalVariantOnUserList@CAddALanguageData@@AEAAJPEBGPEA_N@Z @ 0x180079750 (-_IsImeLocaleRegionalVariantOnUserList@CAddALanguageData@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     _lambda_71e5e32ff93339510c4220742010dde9_::operator() @ 0x180079480 (_lambda_71e5e32ff93339510c4220742010dde9_--operator().c)
 */

__int64 __fastcall std::for_each_unsigned_short_const_____ptr64_const_____ptr64__lambda_71e5e32ff93339510c4220742010dde9___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rbx
  __int64 result; // rax
  __int64 v9; // xmm1_8

  for ( i = a2; i != a3; i += 8LL )
    lambda_71e5e32ff93339510c4220742010dde9_::operator()(a4, i);
  result = a1;
  v9 = *(_QWORD *)(a4 + 16);
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v9;
  return result;
}
