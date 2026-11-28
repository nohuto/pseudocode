/*
 * XREFs of ??1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E7CE0
 * Callers:
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E7CB4 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800B65F8 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800B6760 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::~HttpRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  Concurrency::details::_CancellationTokenState *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  void *v6; // rcx
  std::_Ref_count_base *v7; // rcx

  WinHttpSetStatusCallback(*((HINTERNET *)this + 15), 0LL, 0x17F0C30u, 0LL);
  v2 = (Concurrency::details::_CancellationTokenState *)*((_QWORD *)this + 38);
  if ( v2 )
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      v2,
      *((struct Concurrency::details::_CancellationTokenRegistration **)this + 39));
  Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)this + 39);
  Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)this + 38);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 37);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 35);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 32);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  std::vector<unsigned char>::_Tidy((char *)this + 216);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::HttpRequest *)((char *)this + 128));
  v6 = (void *)*((_QWORD *)this + 15);
  if ( v6 )
    WinHttpCloseHandle(v6);
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::vector<unsigned char>::_Tidy((char *)this + 56);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
