/*
 * XREFs of ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800A19A0
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1802243E0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180224830 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A1B24 (-IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x1800A1B50 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(__int64 a1, _QWORD *a2, int a3)
{
  char IsHomeHubAccount; // al
  __int16 v7; // ax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 *v10; // rdx
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int64 v15[2]; // [rsp+50h] [rbp-18h] BYREF
  int v16; // [rsp+80h] [rbp+18h] BYREF

  IsHomeHubAccount = Microsoft::Diagnostics::UserManager::IsHomeHubAccount();
  if ( a3 == 2 )
  {
    if ( IsHomeHubAccount )
      goto LABEL_4;
  }
  else if ( !IsHomeHubAccount && a3 != 4 )
  {
LABEL_4:
    v7 = *(_WORD *)(a1 + 273);
    *(_OWORD *)v15 = (unsigned __int64)word_1802EBAA0;
    Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty((_Mtx_t)(xmmword_180382990 + 480), v7, (__int64)v15);
    if ( v13 )
    {
      if ( *(_DWORD *)&CallbackContext <= 5u
        || (qword_18037A250 & 0x101) == 0
        || (qword_18037A258 & 0x101) != qword_18037A258 )
      {
        goto LABEL_12;
      }
      v10 = (unsigned __int8 *)&unk_18032E78D;
    }
    else
    {
      if ( *(_DWORD *)&CallbackContext <= 2u
        || (qword_18037A250 & 0x101) == 0
        || (qword_18037A258 & 0x101) != qword_18037A258 )
      {
        goto LABEL_12;
      }
      v10 = (unsigned __int8 *)&unk_18032E7CD;
    }
    v16 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      v10,
      v8,
      v9,
      (__int64)&v16);
LABEL_12:
    *a2 = v13;
    v11 = v14;
    goto LABEL_13;
  }
  v11 = 0LL;
  *a2 = 0LL;
LABEL_13:
  a2[1] = v11;
  return a2;
}
