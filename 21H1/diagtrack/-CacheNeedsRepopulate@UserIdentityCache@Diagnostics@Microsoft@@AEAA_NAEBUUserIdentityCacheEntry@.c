/*
 * XREFs of ?CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@23@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@Z @ 0x1800BF1A0
 * Callers:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x1800BEB40 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004BA4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006224 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

char __fastcall Microsoft::Diagnostics::UserIdentityCache::CacheNeedsRepopulate(__int64 a1, __int64 a2, _QWORD *a3)
{
  std::_Ref_count_base *v5; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  _QWORD *v14; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF
  char v17; // [rsp+60h] [rbp+8h] BYREF
  char v18; // [rsp+70h] [rbp+18h] BYREF
  int v19; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v5 = (std::_Ref_count_base *)a3[1];
  a3[1] = 0LL;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  if ( *(_BYTE *)(a1 + 112) )
  {
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180331A35);
    return 1;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v7 = *(_QWORD *)(a2 + 32);
  v8 = v7 + Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues[*(unsigned __int8 *)(a2 + 40)];
  if ( !v7 )
  {
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180331B59);
    return 1;
  }
  v9 = *(unsigned int *)(a2 + 24);
  if ( (_DWORD)v9 == -2147221164 )
  {
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180331B00);
    return 0;
  }
  if ( (int)v9 >= 0 )
  {
    if ( (!*(_BYTE *)(a2 + 16) || (v10 = *(_DWORD *)(a2 + 20)) != 0 && v10 != 3)
      && *(_QWORD *)&SystemTimeAsFileTime >= v7
                                           + Microsoft::Diagnostics::UserIdentityCache::k_userTicketExpirationFiletime )
    {
      if ( *(_DWORD *)&CallbackContext > 5u
        && (qword_180378218 & 0x101) != 0
        && (qword_180378220 & 0x101) == qword_180378220 )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180331975);
      }
      return 1;
    }
    if ( *(_DWORD *)&CallbackContext > 5u
      && (qword_180378218 & 0x101) != 0
      && (qword_180378220 & 0x101) == qword_180378220 )
    {
      v14 = *(_QWORD **)a2;
      if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL) >= 8uLL )
        v14 = (_QWORD *)*v14;
      v16 = (__int64)v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_1803319C7,
        v9,
        v8,
        (const wchar_t **)&v16);
    }
    v11 = *(_QWORD *)(a2 + 8);
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      v11 = *(_QWORD *)(a2 + 8);
    }
    *a3 = *(_QWORD *)a2;
    v12 = (std::_Ref_count_base *)a3[1];
    a3[1] = v11;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    return 0;
  }
  if ( *(_QWORD *)&SystemTimeAsFileTime < v8 )
  {
    if ( *(_DWORD *)&CallbackContext > 5u
      && (qword_180378218 & 0x101) != 0
      && (qword_180378220 & 0x101) == qword_180378220 )
    {
      v17 = *(_BYTE *)(a2 + 40);
      v19 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v7,
        byte_1803318F5,
        v9,
        v8,
        (__int64)&v19,
        (__int64)&v17);
      return 0;
    }
    return 0;
  }
  if ( *(_DWORD *)&CallbackContext <= 5u
    || (qword_180378218 & 0x101) == 0
    || (qword_180378220 & 0x101) != qword_180378220 )
  {
    return 1;
  }
  v18 = *(_BYTE *)(a2 + 40);
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
    v7,
    byte_180331895,
    v9,
    v8,
    (__int64)&v18);
  return 1;
}
