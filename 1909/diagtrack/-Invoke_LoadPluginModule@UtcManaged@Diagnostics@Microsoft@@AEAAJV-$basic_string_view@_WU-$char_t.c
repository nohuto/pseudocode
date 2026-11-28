/*
 * XREFs of ?Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F249C
 * Callers:
 *     ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F271C (-Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180041DF8 (--1-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042EA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unlock_shared@shared_timed_mutex@std@@QEAAXXZ @ 0x1800F2CF4 (-unlock_shared@shared_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcManaged::Invoke_LoadPluginModule(_Mtx_t this, const void **a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  char v7; // di
  char v8; // al
  __int64 (__fastcall *v9)(_QWORD *); // rsi
  _QWORD *v10; // rax
  unsigned int v11; // esi
  _Mtx_t v13[2]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v14[32]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13[1] = (_Mtx_t)-2LL;
  v13[0] = this;
  v4 = _Mtx_lock(this);
  if ( v4 )
    std::_Throw_C_error(v4);
  if ( *((_BYTE *)this + 228) || (v5 = *((_DWORD *)this + 56), v5 == -1) )
  {
    std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(v13);
    v7 = 0;
    v8 = 1;
  }
  else
  {
    *((_DWORD *)this + 56) = v5 + 1;
    v6 = _Mtx_unlock(this);
    if ( v6 )
      std::_Throw_C_error(v6);
    v7 = 1;
    v8 = 0;
  }
  if ( v8 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      111LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcManaged.h",
      (const char *)0x8007045BLL);
  v9 = (__int64 (__fastcall *)(_QWORD *))*((_QWORD *)this + 31);
  v10 = (_QWORD *)std::wstring::wstring((__int64)v14, a2);
  if ( v10[3] >= 8uLL )
    v10 = (_QWORD *)*v10;
  v11 = v9(v10);
  std::wstring::_Tidy_deallocate((__int64)v14);
  if ( v7 )
    std::shared_timed_mutex::unlock_shared(this);
  return v11;
}
