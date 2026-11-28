/*
 * XREFs of ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@Feedback@Internal@Windows@@UEAAJK@Z @ 0x180220A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x180184380 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IEBA_KAEBK@Z @ 0x1801844A8 (-_Hashval@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$ha.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1802210F0 (-erase@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash_ea_1802210F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineExternal::RemoveCaptureProcessedEventHandler(
        Windows::Internal::Feedback::StringFeedbackEngineExternal *this,
        int a2)
{
  LPCRITICAL_SECTION *v4; // rsi
  _RTL_CRITICAL_SECTION *v5; // rcx
  __int64 **v6; // rdi
  unsigned __int64 v7; // r10
  __int64 *i; // rbx
  __int64 *v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = a2;
  v4 = (LPCRITICAL_SECTION *)((char *)this + 16);
  v5 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 2);
  try
  {
    EnterCriticalSection(v5);
    v6 = (__int64 **)((char *)this + 24);
    v7 = std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Hashval(
           (__int64)this + 24,
           (const unsigned __int8 *)&v17);
    for ( i = *(__int64 **)(*((_QWORD *)this + 5) + 16 * v7);
          i != (__int64 *)*std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
                             (_QWORD *)this + 3,
                             &v16,
                             v7);
          i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 4) == a2 )
      {
        v9 = *v6;
        goto LABEL_7;
      }
    }
    i = *v6;
    v9 = *v6;
LABEL_7:
    if ( v9 == i )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
        (const char *)0x80070490LL);
      LeaveCriticalSection(*v4);
      result = 2147943568LL;
    }
    else
    {
      v12 = i[3];
      LeaveCriticalSection(*v4);
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 80LL))(*((_QWORD *)this + 1), v12);
      v14 = v13;
      if ( v13 >= 0 )
      {
        EnterCriticalSection(*v4);
        std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::erase(
          (char *)this + 24,
          &v17);
        LeaveCriticalSection(*v4);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x70,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
          (const char *)(unsigned int)v13);
        result = v14;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x76,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
                           v10);
  }
  return result;
}
