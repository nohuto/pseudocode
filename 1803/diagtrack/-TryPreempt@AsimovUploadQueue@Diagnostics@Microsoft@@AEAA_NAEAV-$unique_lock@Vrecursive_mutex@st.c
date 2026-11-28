/*
 * XREFs of ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18005BA54
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18005B4D4 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$emplace_back@AEAVTriggerLatency@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUploadWorkDefinition@Diagnostics@Microsoft@@AEAVTriggerLatency@34@@Z @ 0x1800568AC (--$emplace_back@AEAVTriggerLatency@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinition@Diagno.c)
 *     ??$push_heap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@0@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180056DE4 (--$push_heap@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UUploadWorkDefinition@Diagnosti.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800595D4 (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18005D3AC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_18005D3AC.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18005D40C (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(__int64 a1, __int64 a2)
{
  __int64 *v4; // r15
  const GUID *v5; // r8
  const GUID *v6; // r9
  char v7; // di
  __int64 v8; // rdx
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // rcx
  void *v12; // rdx
  _QWORD *v13; // r14
  wil::details *v14; // rcx
  char v16; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v17[7]; // [rsp+39h] [rbp-88h] BYREF
  __int64 v18; // [rsp+40h] [rbp-81h]
  __int64 v19; // [rsp+48h] [rbp-79h]
  char v20; // [rsp+50h] [rbp-71h]
  LPCGUID pActivityId; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v22[32]; // [rsp+60h] [rbp-61h] BYREF
  LPCGUID pRelatedActivityId; // [rsp+80h] [rbp-41h] BYREF
  _BYTE v24[32]; // [rsp+88h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-19h] BYREF
  char *v26; // [rsp+C8h] [rbp+7h]
  __int64 v27; // [rsp+D0h] [rbp+Fh]
  char *v28; // [rsp+D8h] [rbp+17h]
  __int64 v29; // [rsp+E0h] [rbp+1Fh]

  v18 = -2LL;
  v4 = (__int64 *)(a1 + 176);
  Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
    (Microsoft::Diagnostics::UploadWorkDefinition *)&pRelatedActivityId,
    *(const struct Microsoft::Diagnostics::UploadWorkDefinition **)(a1 + 176));
  Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
    (Microsoft::Diagnostics::UploadWorkDefinition *)&pActivityId,
    *(const struct Microsoft::Diagnostics::UploadWorkDefinition **)(a1 + 208));
  LOBYTE(v5) = (_BYTE)pActivityId;
  LOBYTE(v6) = (_BYTE)pRelatedActivityId;
  if ( (char)pActivityId >= (char)pRelatedActivityId )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
    {
      v17[0] = (_BYTE)pActivityId;
      v26 = v17;
      v27 = 1LL;
      v16 = (char)pRelatedActivityId;
      v28 = &v16;
      v29 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022AD0B, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v7 = 0;
  }
  else
  {
    v7 = 1;
    *(_BYTE *)(a1 + 224) = 1;
    std::unique_lock<std::recursive_mutex>::unlock(a2);
    v19 = a1;
    v20 = 1;
    if ( (unsigned int)hProvider > 4 )
    {
      v8 = 4096LL;
      if ( (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
      {
        v16 = (char)pActivityId;
        v26 = &v16;
        v27 = 1LL;
        v17[0] = (_BYTE)pRelatedActivityId;
        v28 = v17;
        v29 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022ACBA, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    v11 = *(_QWORD *)(a1 + 208);
    *(_WORD *)(v11 + 40) = 2;
    wil::details::SetEvent(*(wil::details **)(v11 + 48), (void *)v8);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      a1 + 216,
      0LL);
    v13 = *(_QWORD **)(a1 + 208);
    *(_QWORD *)(a1 + 208) = 0LL;
    if ( v13 )
    {
      v14 = (wil::details *)v13[6];
      if ( v14 )
        wil::details::CloseHandle(v14, v12);
      std::wstring::_Tidy_deallocate((__int64)(v13 + 1));
      operator delete(v13);
    }
    std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::emplace_back<Microsoft::Diagnostics::TriggerLatency &>(
      v4,
      &pActivityId);
    std::push_heap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::UploadWorkDefinition>>>,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      *v4,
      v4[1]);
    *(_BYTE *)(a1 + 224) = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v24);
  return v7;
}
