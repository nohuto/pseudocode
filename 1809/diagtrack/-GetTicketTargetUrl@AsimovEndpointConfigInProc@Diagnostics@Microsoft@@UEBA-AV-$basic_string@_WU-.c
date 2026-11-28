/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1802198A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::GetTicketTargetUrl(__int64 a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  int v4; // eax
  int v5; // eax

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v4 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v4 )
    std::_Throw_C_error(v4);
  std::wstring::wstring(a2);
  v5 = _Mtx_unlock(v3);
  if ( v5 )
    std::_Throw_C_error(v5);
  return a2;
}
