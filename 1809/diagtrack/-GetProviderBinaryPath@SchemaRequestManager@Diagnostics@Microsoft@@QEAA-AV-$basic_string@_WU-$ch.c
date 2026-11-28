/*
 * XREFs of ?GetProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x180073620
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@@Z @ 0x1801ABCF0 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerIns.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     memcmp_0 @ 0x18002C3C3 (memcmp_0.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall Microsoft::Diagnostics::SchemaRequestManager::GetProviderBinaryPath(
        __int64 a1,
        char *a2,
        const void *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  __int64 *v8; // rsi
  __int64 *v9; // rdi
  __int64 *v10; // r14
  int v11; // eax
  int v12; // eax

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 344);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 344));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = *(__int64 **)(a1 + 424);
  v9 = (__int64 *)v8[1];
  v10 = v8;
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( memcmp_0(v9 + 4, a3, 0x10uLL) >= 0 )
    {
      v8 = v9;
      v9 = (__int64 *)*v9;
    }
    else
    {
      v9 = (__int64 *)v9[2];
    }
  }
  if ( v8 == v10 || memcmp_0(a3, v8 + 4, 0x10uLL) < 0 )
    v8 = v10;
  if ( v8 == v10 )
  {
    std::wstring::wstring(a2, &pwsz);
    v12 = _Mtx_unlock(v6);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  else
  {
    std::wstring::wstring((__int64)a2);
    v11 = _Mtx_unlock(v6);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  return a2;
}
