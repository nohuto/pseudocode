/*
 * XREFs of ?GetXblSandbox@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800593B4
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXblSandbox(__int64 a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  int v4; // eax
  int v5; // eax

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 6528);
  v4 = _Mtx_lock((_Mtx_t)(a1 + 6528));
  if ( v4 )
    std::_Throw_C_error(v4);
  std::wstring::wstring(a2);
  v5 = _Mtx_unlock(v3);
  if ( v5 )
    std::_Throw_C_error(v5);
  return a2;
}
