/*
 * XREFs of ??1StringFeedbackEngineInternal@@UEAA@XZ @ 0x180234A10
 * Callers:
 *     ??_EStringFeedbackEngineInternal@@UEAAPEAXI@Z @ 0x180234F80 (--_EStringFeedbackEngineInternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180034928 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180066330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180086438 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StringFeedbackEngineInternal::~StringFeedbackEngineInternal(
        StringFeedbackEngineInternal *this,
        volatile int *a2,
        __int64 a3,
        const char *a4)
{
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  void **v7; // rdi
  LPCRITICAL_SECTION *v8; // rdi
  LPCRITICAL_SECTION v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  wil::details *v12; // rcx
  std::_Ref_count_base *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &StringFeedbackEngineInternal::`vftable';
  if ( *((_DWORD *)this + 31) != 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x40,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      a4);
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 17);
  if ( v5 )
    (**v5)(v5, 1LL);
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 16);
  if ( v6 )
    (**v6)(v6, 1LL);
  v7 = (void **)((char *)this + 112);
  if ( this != (StringFeedbackEngineInternal *)-112LL && *v7 )
  {
    free(*v7);
    *v7 = 0LL;
  }
  v8 = (LPCRITICAL_SECTION *)((char *)this + 104);
  if ( this != (StringFeedbackEngineInternal *)-104LL )
  {
    v9 = *v8;
    if ( *v8 )
    {
      DeleteCriticalSection(*v8);
      free(v9);
      *v8 = 0LL;
    }
  }
  v10 = *((_QWORD *)this + 10);
  if ( v10 )
  {
    *((_QWORD *)this + 10) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v10, a2);
  }
  v11 = *((_QWORD *)this + 7);
  if ( v11 )
  {
    *((_QWORD *)this + 7) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v11, a2);
  }
  v12 = (wil::details *)*((_QWORD *)this + 4);
  if ( v12 )
    wil::details::CloseHandle(v12, (void *)a2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  v13 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v13 )
    std::_Ref_count_base::_Decwref(v13);
}
