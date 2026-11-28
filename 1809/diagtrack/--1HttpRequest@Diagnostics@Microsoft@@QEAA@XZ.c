/*
 * XREFs of ??1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F47B8
 * Callers:
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800F4E1C (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006E5C0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18007CDA0 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::~HttpRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  __int64 v2; // rbx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  void *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  Concurrency::details::_RefCounter *v8; // [rsp+40h] [rbp+8h] BYREF

  WinHttpSetStatusCallback(*((HINTERNET *)this + 15), 0LL, 0x17F0C30u, 0LL);
  v8 = 0LL;
  v2 = *((_QWORD *)this + 39);
  Concurrency::cancellation_token::_Clear(&v8);
  if ( v2 )
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      *((Concurrency::details::_CancellationTokenState **)this + 39),
      *((struct Concurrency::details::_CancellationTokenRegistration **)this + 40));
  Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)this + 40);
  Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)this + 39);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 38);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 35);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 32);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  std::vector<unsigned char>::_Tidy((__int64)this + 216);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::HttpRequest *)((char *)this + 128));
  v6 = (void *)*((_QWORD *)this + 15);
  if ( v6 )
    WinHttpCloseHandle(v6);
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::vector<unsigned char>::_Tidy((__int64)this + 56);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
