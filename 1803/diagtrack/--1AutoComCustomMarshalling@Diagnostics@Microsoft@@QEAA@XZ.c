/*
 * XREFs of ??1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F2D0
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180080560 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tra.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$0 @ 0x180080971 (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$0.c)
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1800814D0 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$3 @ 0x180081A0E (_Microsoft--Diagnostics--UserManager--OnUserAuthStatusChanged_--_1_--dtor$3.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180081AD0 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::dtor$3 @ 0x180081E26 (_Microsoft--Diagnostics--UserManager--OnUserRemoved_--_1_--dtor$3.c)
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x1801CDB10 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity_::_1_::dtor$0 @ 0x1801CDCCD (_Microsoft--Diagnostics--WebAccountUserIdentity--GetIdentity_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling(
        Microsoft::Diagnostics::AutoComCustomMarshalling *this)
{
  int v2; // eax
  int v3; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v4,
    (struct _Mtx_internal_imp_t *)&Microsoft::Diagnostics::AutoComCustomMarshalling::m_lock);
  if ( !--Microsoft::Diagnostics::AutoComCustomMarshalling::m_refCount )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, 5LL, 2LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        31LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\AutoComCustomMarshalling.h",
        (const char *)(unsigned int)v2);
  }
  if ( v5 )
  {
    v3 = _Mtx_unlock(v4);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  if ( *(_QWORD *)this )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
}
