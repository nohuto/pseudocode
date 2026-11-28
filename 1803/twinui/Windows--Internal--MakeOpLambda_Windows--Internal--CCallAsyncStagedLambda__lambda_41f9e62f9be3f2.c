/*
 * XREFs of Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_41f9e62f9be3f20405dabdd4a8a65a07____Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x1800DA1F0
 * Callers:
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1800E6178 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18009C3A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800DD054 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_41f9e62f9be3f20405dabdd4a8a65a07____Windows::Internal::CBasicResult_unsigned_char_0___(
        struct Windows::Internal::AsyncWindowOperation *a1)
{
  _DWORD *v2; // rdi
  __int64 v3; // rdx
  signed __int64 v4; // rax
  signed __int64 v5; // rtt

  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 0LL;
  *(_QWORD *)v2 = off_1803FEFB0;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(v2 + 2), a1);
  v2[10] = *((_DWORD *)a1 + 8);
  v3 = *((_QWORD *)a1 + 5);
  *((_QWORD *)v2 + 6) = v3;
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 72);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 72), v4 + 1, v4);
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
