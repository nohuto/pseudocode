/*
 * XREFs of ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800F59C8
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B91B0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800D0840 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800D0840.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  char v9; // si
  std::_Ref_count_base *v10; // rcx
  __int64 v11; // rcx
  unsigned __int8 v12; // dl
  __int64 v13; // rbx
  __int64 v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  __int64 v17; // rbx
  __int64 v18; // rcx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  int v21; // eax
  unsigned __int8 v23; // [rsp+38h] [rbp-D0h] BYREF
  char v24; // [rsp+39h] [rbp-CFh] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  _Mtx_t v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  __int64 v30; // [rsp+68h] [rbp-A0h]
  __int128 v31; // [rsp+70h] [rbp-98h] BYREF
  __int128 v32; // [rsp+80h] [rbp-88h] BYREF
  __int128 v33; // [rsp+90h] [rbp-78h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v35[40]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v36[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-10h]
  int v38; // [rsp+100h] [rbp-8h]
  int v39; // [rsp+104h] [rbp-4h]
  _DWORD *v40; // [rsp+108h] [rbp+0h]
  int v41; // [rsp+110h] [rbp+8h]
  int v42; // [rsp+114h] [rbp+Ch]
  __int64 v43; // [rsp+118h] [rbp+10h]
  _DWORD v44[2]; // [rsp+120h] [rbp+18h] BYREF
  __int64 *v45; // [rsp+128h] [rbp+20h]
  int v46; // [rsp+130h] [rbp+28h]
  int v47; // [rsp+134h] [rbp+2Ch]
  char *v48; // [rsp+138h] [rbp+30h]
  int v49; // [rsp+140h] [rbp+38h]
  int v50; // [rsp+144h] [rbp+3Ch]
  __int64 *v51; // [rsp+148h] [rbp+40h]
  int v52; // [rsp+150h] [rbp+48h]
  int v53; // [rsp+154h] [rbp+4Ch]
  char *v54; // [rsp+158h] [rbp+50h]
  int v55; // [rsp+160h] [rbp+58h]
  int v56; // [rsp+164h] [rbp+5Ch]
  _BYTE pData[32]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v58; // [rsp+188h] [rbp+80h]
  int v59; // [rsp+190h] [rbp+88h]
  int v60; // [rsp+194h] [rbp+8Ch]
  _DWORD *v61; // [rsp+198h] [rbp+90h]
  int v62; // [rsp+1A0h] [rbp+98h]
  int v63; // [rsp+1A4h] [rbp+9Ch]
  __int64 v64; // [rsp+1A8h] [rbp+A0h]
  _DWORD v65[2]; // [rsp+1B0h] [rbp+A8h] BYREF

  v30 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v28,
    (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1656));
  v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 48LL))(a2);
  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 80LL))(v4, v35);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
    (__int64 *)this + 217,
    &v25,
    v5);
  std::wstring::_Tidy_deallocate((__int64)v35);
  v6 = v25;
  if ( v25 == *((_QWORD *)this + 217) )
  {
LABEL_14:
    v9 = 0;
    goto LABEL_15;
  }
  v7 = *(_QWORD *)(v25 + 64);
  v8 = *(_QWORD *)(v25 + 72);
  v9 = 1;
  if ( v8 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
    v10 = *(std::_Ref_count_base **)(v6 + 72);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  v11 = *(_QWORD *)(v7 + 64);
  v26 = v11;
  v12 = *(_BYTE *)(v7 + 80);
  v23 = v12;
  if ( v11 && (v11 & *((_QWORD *)a2 + 115)) == 0 || *((_BYTE *)a2 + 928) > v12 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
    {
      v37 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
      v38 = 16;
      v39 = 0;
      v17 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v33) + 1);
      v18 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v34);
      v40 = v44;
      v41 = 2;
      v42 = 0;
      v43 = v18;
      v44[0] = 2 * v17;
      v44[1] = 0;
      v45 = &v26;
      v46 = 8;
      v47 = 0;
      v48 = (char *)&v23;
      v49 = 1;
      v50 = 0;
      v27 = *((_QWORD *)a2 + 115);
      v51 = &v27;
      v52 = 8;
      v53 = 0;
      v24 = *((_BYTE *)a2 + 928);
      v54 = &v24;
      v55 = 1;
      v56 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DFD03, v19, v20, 9u, (EVENT_DATA_DESCRIPTOR *)v36);
    }
    goto LABEL_14;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v58 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
    v59 = 16;
    v60 = 0;
    v13 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v31) + 1);
    v14 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v32);
    v61 = v65;
    v62 = 2;
    v63 = 0;
    v64 = v14;
    v65[0] = 2 * v13;
    v65[1] = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DFD98, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_15:
  if ( (_BYTE)v29 )
  {
    v21 = _Mtx_unlock(v28);
    if ( v21 )
      std::_Throw_C_error(v21);
  }
  return v9;
}
