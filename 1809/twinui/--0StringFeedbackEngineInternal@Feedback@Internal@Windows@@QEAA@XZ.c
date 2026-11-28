/*
 * XREFs of ??0StringFeedbackEngineInternal@Feedback@Internal@Windows@@QEAA@XZ @ 0x18021B790
 * Callers:
 *     ??$make_shared@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@0@XZ @ 0x18021B17C (--$make_shared@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@YA-AV-$shared_ptr@.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800682F0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x18009E2F0 (-_Throw_C_error@std@@YAXH@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18021E638 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=13
Windows::Internal::Feedback::StringFeedbackEngineInternal *__fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  void *v4; // rdx
  wil::details *Event; // rsi
  unsigned int v6; // r8d
  const char *v7; // r9
  _RTL_CRITICAL_SECTION *v8; // rax
  _RTL_CRITICAL_SECTION *v9; // rdi
  RTL_CONDITION_VARIABLE *v10; // rax
  RTL_CONDITION_VARIABLE *v11; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)this = &Windows::Internal::Feedback::IStringFeedbackEngineInternal::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &Windows::Internal::Feedback::StringFeedbackEngineInternal::`vftable';
  *((_DWORD *)this + 6) = SHTaskPoolGetUniqueContext(this);
  *((_DWORD *)this + 7) = SHTaskPoolGetUniqueContext(v2);
  *((_DWORD *)this + 8) = SHTaskPoolGetUniqueContext(v3);
  *((_QWORD *)this + 5) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 6);
  InitializeSRWLock((PSRWLOCK)this + 7);
  *((_QWORD *)this + 8) = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 3u, 0x1F0003u);
  if ( !Event )
  {
    wil::details::in1diag3::Throw_GetLastError(retaddr, v4, v6, v7);
    __debugbreak();
  }
  GetLastError();
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    (wil::details **)this + 8,
    Event);
  *((_QWORD *)this + 9) = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)calloc(1uLL, 0x28uLL);
  v9 = v8;
  if ( v8 )
  {
    InitializeCriticalSectionEx(v8, 0xFA0u, 0);
    *((_QWORD *)this + 9) = v9;
  }
  else
  {
    std::_Throw_C_error(1);
  }
  *((_QWORD *)this + 10) = 0LL;
  v10 = (RTL_CONDITION_VARIABLE *)calloc(1uLL, 8uLL);
  v11 = v10;
  if ( v10 )
  {
    InitializeConditionVariable(v10);
    *((_QWORD *)this + 10) = v11;
  }
  else
  {
    std::_Throw_C_error(1);
  }
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 3;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  return this;
}
