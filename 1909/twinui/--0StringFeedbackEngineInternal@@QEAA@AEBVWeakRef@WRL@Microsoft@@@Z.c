/*
 * XREFs of ??0StringFeedbackEngineInternal@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z @ 0x18023453C
 * Callers:
 *     ??$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@0@AEAVWeakRef@WRL@Microsoft@@@Z @ 0x180234264 (--$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA-AV-$shared_ptr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180013FE0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800B1CC0 (-_Throw_C_error@std@@YAXH@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180235980 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=14
StringFeedbackEngineInternal *__fastcall StringFeedbackEngineInternal::StringFeedbackEngineInternal(
        StringFeedbackEngineInternal *this,
        const struct Microsoft::WRL::WeakRef *a2)
{
  __int64 *v3; // rcx
  void *v4; // rdx
  wil::details *Event; // rsi
  unsigned int v6; // r8d
  const char *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax
  _RTL_CRITICAL_SECTION *v12; // rdi
  RTL_CONDITION_VARIABLE *v13; // rax
  RTL_CONDITION_VARIABLE *v14; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)this = &Windows::Internal::Feedback::IStringFeedbackEngineInternal::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &StringFeedbackEngineInternal::`vftable';
  v3 = (__int64 *)((char *)this + 24);
  *v3 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v3);
  *((_QWORD *)this + 4) = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 3u, 0x1F0003u);
  if ( !Event )
  {
    wil::details::in1diag3::Throw_GetLastError(retaddr, v4, v6, v7);
    __debugbreak();
  }
  GetLastError();
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (wil::details **)this + 4,
    Event);
  *((_DWORD *)this + 10) = SHTaskPoolGetUniqueContext(v8);
  *((_DWORD *)this + 11) = SHTaskPoolGetUniqueContext(v9);
  *((_DWORD *)this + 12) = SHTaskPoolGetUniqueContext(v10);
  *((_QWORD *)this + 7) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 8);
  InitializeSRWLock((PSRWLOCK)this + 9);
  *((_QWORD *)this + 10) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 11);
  InitializeSRWLock((PSRWLOCK)this + 12);
  *((_QWORD *)this + 13) = 0LL;
  v11 = (_RTL_CRITICAL_SECTION *)calloc(1uLL, 0x28uLL);
  v12 = v11;
  if ( v11 )
  {
    InitializeCriticalSectionEx(v11, 0xFA0u, 0);
    *((_QWORD *)this + 13) = v12;
  }
  else
  {
    std::_Throw_C_error(1);
  }
  *((_QWORD *)this + 14) = 0LL;
  v13 = (RTL_CONDITION_VARIABLE *)calloc(1uLL, 8uLL);
  v14 = v13;
  if ( v13 )
  {
    InitializeConditionVariable(v13);
    *((_QWORD *)this + 14) = v14;
  }
  else
  {
    std::_Throw_C_error(1);
  }
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 3;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  return this;
}
