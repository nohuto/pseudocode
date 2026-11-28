/*
 * XREFs of ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x1801E81FC
 * Callers:
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801E7DB0 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801E8350 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$00@@545@Z @ 0x180008A00 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$00@@U3@U2@U3@@-$_tlg.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180134BE0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_180134BE0.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(__int64 a1, __int64 **a2)
{
  unsigned int v3; // r10d
  __int64 *v4; // rbx
  __int64 *v5; // rax
  __int64 *v6; // rsi
  __int64 v7; // r14
  __int64 i; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  bool v12; // cf
  const wchar_t *v13; // rax
  __int64 *v14; // [rsp+60h] [rbp+7h] BYREF
  __int64 v15; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+70h] [rbp+17h] BYREF
  __int64 v17; // [rsp+78h] [rbp+1Fh] BYREF
  const wchar_t *v18; // [rsp+80h] [rbp+27h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+67h] BYREF
  char v20; // [rsp+D0h] [rbp+77h] BYREF
  char v21; // [rsp+D8h] [rbp+7Fh] BYREF

  v19 = a1;
  if ( *(_DWORD *)&CallbackContext && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
  {
    v4 = *a2;
    v5 = (__int64 *)*v4;
    v14 = (__int64 *)*v4;
    while ( v5 != v4 )
    {
      v6 = v5 + 4;
      v7 = v5[9];
      for ( i = v5[8]; i != v7; i += 40LL )
      {
        if ( v3 > 5 && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
        {
          v12 = (unsigned __int64)v6[3] < 8;
          LOBYTE(v19) = *(_BYTE *)(i + 32);
          v15 = *(_QWORD *)(i + 24);
          v20 = *(_BYTE *)(i + 18);
          v21 = *(_BYTE *)(i + 16);
          v16 = *(_QWORD *)(i + 8);
          v17 = *(_QWORD *)i;
          v13 = (const wchar_t *)v6;
          if ( !v12 )
            v13 = (const wchar_t *)*v6;
          v18 = v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
            v9,
            byte_180327E85,
            v10,
            v11,
            &v18,
            (__int64)&v17,
            (__int64)&v16,
            (__int64)&v21,
            (__int64)&v20,
            (__int64)&v15,
            (__int64)&v19);
          v3 = *(_DWORD *)&CallbackContext;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>,std::_Iterator_base0>::operator++(&v14);
      v5 = v14;
    }
  }
}
