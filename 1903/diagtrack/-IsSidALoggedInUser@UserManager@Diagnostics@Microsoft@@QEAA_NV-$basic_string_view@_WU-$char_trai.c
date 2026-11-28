/*
 * XREFs of ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800867EC
 * Callers:
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800866E0 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800D9D28 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142130 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1801B2368 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D8A94 (-ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$unique_any_t@V-$unique_storag.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(__int64 a1, __int128 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  char *v7; // rcx
  char v8; // bl
  int v9; // eax
  __int128 v11; // [rsp+30h] [rbp-28h]
  _Mtx_t v12; // [rsp+40h] [rbp-18h] BYREF
  char v13; // [rsp+48h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v4 = *(_QWORD *)(a1 + 176);
  v5 = *(_QWORD *)(a1 + 184);
  while ( 1 )
  {
    if ( v4 == v5 )
    {
      v8 = 0;
      goto LABEL_11;
    }
    v6 = *(_QWORD *)(v4 + 8);
    if ( v6 != *(_QWORD *)(v4 + 16) )
      break;
LABEL_8:
    v4 += 32LL;
  }
  v11 = *a2;
  while ( 1 )
  {
    v7 = (char *)(v6 + 8);
    if ( *(_QWORD *)(v6 + 32) >= 8uLL )
      v7 = *(char **)v7;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v7, *(_QWORD *)(v6 + 24), (char *)v11, *((__int64 *)&v11 + 1)) )
      break;
    v6 += 80LL;
    if ( v6 == *(_QWORD *)(v4 + 16) )
      goto LABEL_8;
  }
  v8 = 1;
LABEL_11:
  if ( v13 )
  {
    v9 = _Mtx_unlock(v12);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  return v8;
}
