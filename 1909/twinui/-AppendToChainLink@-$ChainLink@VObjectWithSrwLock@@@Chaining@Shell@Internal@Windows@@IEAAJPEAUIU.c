/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802C8C98
 * Callers:
 *     _lambda_d225982f444d2fa15dc0791d75c09bdc_::operator() @ 0x1802C7E60 (_lambda_d225982f444d2fa15dc0791d75c09bdc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005B394 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _lambda_30b64f0969689edfd9fb5a31c26797d5_::operator() @ 0x1802C7C98 (_lambda_30b64f0969689edfd9fb5a31c26797d5_--operator().c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802C9670 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  RTL_SRWLOCK *v4; // rbx
  int v5; // eax
  int v6; // edi
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  _QWORD *v17[2]; // [rsp+20h] [rbp-20h] BYREF
  char v18; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v20; // [rsp+60h] [rbp+20h] BYREF
  __int64 v21; // [rsp+68h] [rbp+28h] BYREF

  v4 = (RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16);
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v5 = (**a2)(a2, &GUID_602076f4_9793_429d_a999_f951052e28e9, &v21);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (__int64)"internal\\onecoreuapshell\\inc\\chaininghelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_20;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 72LL))(v21, a1);
  if ( v6 < 0 )
    goto LABEL_20;
  v17[1] = (_QWORD *)a1;
  v17[0] = &v21;
  v7 = (RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16);
  AcquireSRWLockExclusive(v7);
  wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService(v9, v8, v10);
  v11 = *(_QWORD *)(a1 + 40);
  v12 = (*(_QWORD *)(a1 + 48) - v11) >> 3;
  if ( v12 )
  {
    v20 = 0;
    v13 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v11 + 8 * v12 - 8) + 48LL))(
            *(_QWORD *)(v11 + 8 * v12 - 8),
            &v20);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 451LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"internal\\onecoreuapshell\\inc\\chaininghelpers.h",
        (const char *)v14);
      if ( v7 )
        ReleaseSRWLockExclusive(v7);
      v18 = 0;
      lambda_30b64f0969689edfd9fb5a31c26797d5_::operator()(v17);
      goto LABEL_20;
    }
    if ( !v20 )
    {
      v15 = 452LL;
LABEL_13:
      v6 = -2147024811;
      v14 = 2147942485LL;
      goto LABEL_14;
    }
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    v15 = 460LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)(a1 + 64), &v21);
  ++*(_DWORD *)(a1 + 72);
  *(_BYTE *)(a1 + 88) = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(a1, 0LL);
  v6 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v6;
}
