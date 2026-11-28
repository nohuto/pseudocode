/*
 * XREFs of ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1801D1E14
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D08CC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18003C780 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180046BD8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?push_back@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@@Z @ 0x180179FD0 (-push_back@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C8830 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?pop_front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801C98C0 (-pop_front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801D0034 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diag.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1801D0774 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?at@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@_K@Z @ 0x1801D2618 (-at@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x1801D2810 (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_co_ea_1801D2810.c)
 *     ?erase@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801D29D8 (-erase@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r12
  unsigned __int64 *v5; // r13
  char v7; // al
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  char result; // al
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  _QWORD *v14; // rax
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  unsigned int UniformDistributionRandomIntIn; // eax
  __int64 v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rax
  unsigned int v22; // eax
  int v23; // edx
  __int64 v24; // rbx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rcx
  const CHAR *v29; // rax
  __int64 v30; // rcx
  LPCGUID v31; // r8
  LPCGUID v32; // r9
  __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v34; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v35; // [rsp+48h] [rbp-B8h]
  __int64 v36; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+58h] [rbp-A8h]
  __int128 v38; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v39[3]; // [rsp+78h] [rbp-88h] BYREF
  char v40[32]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int64 v43; // [rsp+E0h] [rbp-20h]
  _DWORD v44[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  __int64 v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  __int64 *v49; // [rsp+110h] [rbp+10h]
  __int64 v50; // [rsp+118h] [rbp+18h]
  __int64 v51; // [rsp+120h] [rbp+20h]
  __int64 v52; // [rsp+128h] [rbp+28h]
  char v53[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v54; // [rsp+140h] [rbp+40h]
  __int64 v55; // [rsp+148h] [rbp+48h]
  _QWORD pData[4]; // [rsp+150h] [rbp+50h] BYREF

  v3 = *a2;
  v4 = a3 + 56;
  v37 = a3;
  v5 = (unsigned __int64 *)(a3 + 16);
  if ( *(_QWORD *)(a3 + 72) > (unsigned __int64)*(unsigned int *)(v3 + 740) )
  {
    v7 = *(_BYTE *)(v3 + 744);
    switch ( v7 )
    {
      case 0:
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
          {
            TlgWrite(v8, &unk_1802E1B28, v9, (LPCGUID)v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
            v3 = *a2;
          }
        }
        v33 = v3;
        return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
                 v4,
                 &v33);
      case 1:
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
          TlgWrite(v11, &unk_1802E1B64, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        v14 = (_QWORD *)*v5;
        if ( *v5 )
          v14 = (_QWORD *)*v14;
        v33 = **(_QWORD **)(v14[1] + 8 * (v5[3] & (v14[2] - 1LL)));
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
          v4,
          &v33);
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_front(v5);
        break;
      case 2:
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          TlgWrite(v15, &unk_1802E1A32, v16, (LPCGUID)v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          v3 = *a2;
        }
        UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                           0,
                                           *(_DWORD *)(v3 + 740));
        if ( UniformDistributionRandomIntIn == *(_DWORD *)(*a2 + 740) )
        {
          v33 = *a2;
          return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
                   v4,
                   &v33);
        }
        v33 = *(_QWORD *)std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::at(
                           v5,
                           UniformDistributionRandomIntIn);
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
          v4,
          &v33);
        v35 = v5[3];
        v34 = *v5;
        v18 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator+((__int64)&v34);
        v19 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
                &v38,
                v18);
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
          &v34,
          (__int64)v19);
        ++v35;
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
          v39,
          (__int64)&v34);
        v21 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
                pData,
                v20);
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::erase(v5, &v34, v21, v39);
        break;
    }
  }
  v22 = *(_DWORD *)(*a2 + 824);
  v23 = v22 + 1;
  if ( v22 + 1 < v22 )
    v23 = -1;
  *(_DWORD *)(*a2 + 824) = v23;
  result = std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::push_back(v5, a2);
  if ( hProvider > 4u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL);
    if ( result )
    {
      v24 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v38) + 1);
      v25 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v34);
      v41 = v44;
      v26 = 2 * v24;
      v27 = v37;
      v44[0] = v26;
      v43 = v25;
      v28 = *a2;
      v42 = 2LL;
      v47 = v37 + 8;
      v44[1] = 0;
      v45 = v37;
      v46 = 8LL;
      v48 = 4LL;
      v33 = *(_QWORD *)(v28 + 728);
      v49 = &v33;
      v51 = v28 + 740;
      v50 = 8LL;
      v52 = 4LL;
      v29 = Microsoft::Diagnostics::EventAggregationMode::_to_string((Microsoft::Diagnostics::EventAggregationMode *)(v28 + 744));
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v29);
      v30 = *(_QWORD *)(v27 + 48);
      v54 = &v36;
      v36 = v30;
      v55 = 8LL;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E1A6E, v31, v32, 0xAu, (EVENT_DATA_DESCRIPTOR *)v40);
    }
  }
  return result;
}
