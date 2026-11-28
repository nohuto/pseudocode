/*
 * XREFs of Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_43c1a34a516eee2f7a1fea65ce0cc556____Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x1801FC164
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801FE7B0 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_43c1a34a516eee2f7a1fea65ce0cc556____Windows::Internal::CBasicResult_unsigned_char_0___(
        __int64 *a1)
{
  _QWORD *v2; // r10
  __int64 v3; // rdx
  signed __int64 v4; // rax
  signed __int64 v5; // rtt

  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 0LL;
  *v2 = &off_18045E348;
  v3 = *a1;
  v2[1] = *a1;
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 88);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 88), v4 + 1, v4);
        if ( v5 != v4 )
          continue;
      }
      return v2;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v4 + 16),
      (volatile int *)v3);
  }
  return v2;
}
