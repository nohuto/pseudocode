/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x180299BD4
 * Callers:
 *     _lambda_7707b0b22f154c810a5b0f7a708d59dc_::operator() @ 0x180298CD8 (_lambda_7707b0b22f154c810a5b0f7a708d59dc_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000754C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001EC40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QEAAX_N.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??R_lambda_41c7fba4bd8188813bef26ecf17f6da1_@@QEBAJXZ @ 0x180298BF4 (--R_lambda_41c7fba4bd8188813bef26ecf17f6da1_@@QEBAJXZ.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x18029A69C (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  RTL_SRWLOCK *v4; // rbx
  int v5; // eax
  int v6; // edi
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  _QWORD *v15[2]; // [rsp+20h] [rbp-20h] BYREF
  char v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v18; // [rsp+60h] [rbp+20h] BYREF
  __int64 v19; // [rsp+68h] [rbp+28h] BYREF

  v4 = (RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16);
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v5 = (**a2)(a2, &GUID_602076f4_9793_429d_a999_f951052e28e9, &v19);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_20;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 72LL))(v19, a1);
  if ( v6 < 0 )
    goto LABEL_20;
  v15[1] = (_QWORD *)a1;
  v15[0] = &v19;
  v7 = (RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16);
  AcquireSRWLockExclusive(v7);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
    1u,
    v8);
  v9 = *(_QWORD *)(a1 + 40);
  v10 = (*(_QWORD *)(a1 + 48) - v9) >> 3;
  if ( v10 )
  {
    v18 = 0;
    v11 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v9 + 8 * v10 - 8) + 48LL))(
            *(_QWORD *)(v9 + 8 * v10 - 8),
            &v18);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 451LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
        (const char *)v12);
      if ( v7 )
        ReleaseSRWLockExclusive(v7);
      v16 = 0;
      _lambda_41c7fba4bd8188813bef26ecf17f6da1_::operator()(v15);
      goto LABEL_20;
    }
    if ( !v18 )
    {
      v13 = 452LL;
LABEL_13:
      v6 = -2147024811;
      v12 = 2147942485LL;
      goto LABEL_14;
    }
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    v13 = 460LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)(a1 + 64), &v19);
  ++*(_DWORD *)(a1 + 72);
  *(_BYTE *)(a1 + 88) = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(a1, 0LL);
  v6 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v6;
}
