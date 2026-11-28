/*
 * XREFs of ?_NotifyHandlers@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXV?$ComPtr@VStringFeedbackParsedArgs@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18021F304
 * Callers:
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@Z @ 0x18021F4C0 (-_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@.c)
 *     ?_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ @ 0x18021F930 (-_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180117F9C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIStringFeedbackParsedArgs@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B9920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIStr_ea_1801B9920.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55f0e7609aec9c5ad33474ce5801cfe7___::CTaskWrapper__lambda_55f0e7609aec9c5ad33474ce5801cfe7_____lambda_55f0e7609aec9c5ad33474ce5801cfe7___ @ 0x18021AAB4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55f0e7609aec9c5ad33474ce5801cfe7___--CTaskW.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18021D76C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::_NotifyHandlers(__int64 a1, __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  signed __int32 v6; // eax
  __int64 v7; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  unsigned int v10; // esi
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  unsigned int v13; // esi
  __int64 result; // rax
  __int64 v15; // rcx
  __int128 v16; // [rsp+38h] [rbp-48h] BYREF
  __int128 v17; // [rsp+48h] [rbp-38h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  _QWORD pExceptionObject[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v16 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( !v4 )
  {
LABEL_24:
    exception::exception((exception *)pExceptionObject);
    pExceptionObject[0] = &std::bad_weak_ptr::`vftable';
    throw (std::bad_weak_ptr *)pExceptionObject;
  }
  do
  {
    v6 = *(_DWORD *)(v4 + 8);
    if ( !v6 )
      goto LABEL_24;
  }
  while ( v6 != _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 8), v6 + 1, v6) );
  std::_Ptr_base<CCrashDetector>::_Reset0(&v16, v5, v4);
  v17 = v16;
  v7 = *a2;
  v18 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 24), v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v8 + 16),
      (volatile int *)v7);
  }
LABEL_13:
  v10 = *(_DWORD *)(a1 + 32);
  v11 = 0LL;
  v12 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
    v11 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55f0e7609aec9c5ad33474ce5801cfe7___::CTaskWrapper__lambda_55f0e7609aec9c5ad33474ce5801cfe7_____lambda_55f0e7609aec9c5ad33474ce5801cfe7___(
            v12,
            (__int64 *)&v17);
  v13 = SHTaskPoolQueueTask(0LL, 2LL, v10);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
  if ( v18 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IStringFeedbackParsedArgs>::Release(v18);
  if ( *((_QWORD *)&v17 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v17 + 1));
  result = wil::details::in1diag3::Log_IfFailedMsg(
             retaddr,
             519LL,
             (unsigned int)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
             (const char *)v13,
             (int)"Could not invoke event for Capture completed.",
             0LL,
             -2LL);
  v15 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IStringFeedbackParsedArgs>::Release(v15);
  }
  return result;
}
