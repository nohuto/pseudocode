/*
 * XREFs of _lambda_eb00910a653c06f7a06a39280491c5be_::operator() @ 0x18006C3C8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_eb00910a653c06f7a06a39280491c5be___::_ScopeExitFn__lambda_eb00910a653c06f7a06a39280491c5be___ @ 0x18006B950 (wil--details--ScopeExitFn__lambda_eb00910a653c06f7a06a39280491c5be___--_ScopeExitFn__lambda_eb00.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CE50 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18006D58C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_eb00910a653c06f7a06a39280491c5be_::operator()(Microsoft::Diagnostics::AsimovUploadQueue **a1)
{
  int v2; // eax
  _Mtx_t v3; // [rsp+28h] [rbp-20h] BYREF
  char v4; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v3,
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*a1 + 96));
  *((_BYTE *)*a1 + 385) = 0;
  Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(*a1);
  if ( v4 )
  {
    v2 = _Mtx_unlock(v3);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
}
