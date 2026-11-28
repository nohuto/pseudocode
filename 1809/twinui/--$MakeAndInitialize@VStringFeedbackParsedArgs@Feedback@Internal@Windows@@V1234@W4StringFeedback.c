/*
 * XREFs of ??$MakeAndInitialize@VStringFeedbackParsedArgs@Feedback@Internal@Windows@@V1234@W4StringFeedbackParsedType@234@PEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Details@WRL@Microsoft@@YAJPEAPEAVStringFeedbackParsedArgs@Feedback@Internal@Windows@@$$QEAW4StringFeedbackParsedType@456@$$QEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@6@@Z @ 0x18021AE80
 * Callers:
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@Z @ 0x18021F4C0 (-_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIStringFeedbackParsedArgs@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B9920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIStr_ea_1801B9920.c)
 *     ??0StringFeedbackParsedArgs@Feedback@Internal@Windows@@QEAA@XZ @ 0x18021B9D0 (--0StringFeedbackParsedArgs@Feedback@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::StringFeedbackParsedArgs,Windows::Internal::Feedback::StringFeedbackParsedArgs,enum Windows::Internal::Feedback::StringFeedbackParsedType,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::StringFeedbackItem *> *>(
        __int64 *a1,
        _DWORD *a2,
        __int64 *a3)
{
  unsigned int v3; // edi
  Windows::Internal::Feedback::StringFeedbackParsedArgs *v7; // rax
  __int64 v8; // rax
  volatile int *v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rcx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  Windows::Internal::Feedback::StringFeedbackParsedArgs *v17; // [rsp+58h] [rbp+20h]

  v3 = 0;
  *a1 = 0LL;
  v7 = (Windows::Internal::Feedback::StringFeedbackParsedArgs *)operator new(
                                                                  0x30uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  v17 = v7;
  if ( v7 )
  {
    v8 = Windows::Internal::Feedback::StringFeedbackParsedArgs::StringFeedbackParsedArgs(v7);
    v10 = *a3;
    v11 = v8;
    *(_DWORD *)(v8 + 32) = *a2;
    if ( *(_QWORD *)(v8 + 40) != v10 )
    {
      v16 = v10;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
      v12 = *(_QWORD *)(v11 + 40);
      *(_QWORD *)(v11 + 40) = v10;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = *(_QWORD *)(v11 + 24);
    while ( v13 >= 0 )
    {
      if ( (_DWORD)v13 != 0x7FFFFFFF )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 24), v13 + 1, v13);
        if ( v14 != v13 )
          continue;
      }
      goto LABEL_12;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v13 + 16), v9);
LABEL_12:
    *a1 = v11;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IStringFeedbackParsedArgs>::Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
