/*
 * XREFs of ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1801CAD0C
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C97BC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x1800699D8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18006AF6C (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diag.c)
 *     ?push_back@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@@Z @ 0x180173940 (-push_back@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C1B70 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?pop_front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801C2CF4 (-pop_front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1801C965C (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?at@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@_K@Z @ 0x1801CB538 (-at@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x1801CB730 (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_co_ea_1801CB730.c)
 *     ?erase@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801CB99C (-erase@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r13
  _QWORD *v5; // r14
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
  __int64 v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  unsigned int v22; // eax
  int v23; // edx
  __int64 v24; // rbx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rax
  const CHAR *v30; // rax
  __int64 v31; // rcx
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v35; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __int128 v39; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-90h]
  _QWORD v41[3]; // [rsp+78h] [rbp-88h] BYREF
  char v42[32]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v43; // [rsp+D0h] [rbp-30h]
  int v44; // [rsp+D8h] [rbp-28h]
  int v45; // [rsp+DCh] [rbp-24h]
  __int64 v46; // [rsp+E0h] [rbp-20h]
  _DWORD v47[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v48; // [rsp+F0h] [rbp-10h]
  int v49; // [rsp+F8h] [rbp-8h]
  int v50; // [rsp+FCh] [rbp-4h]
  __int64 v51; // [rsp+100h] [rbp+0h]
  int v52; // [rsp+108h] [rbp+8h]
  int v53; // [rsp+10Ch] [rbp+Ch]
  __int64 *v54; // [rsp+110h] [rbp+10h]
  int v55; // [rsp+118h] [rbp+18h]
  int v56; // [rsp+11Ch] [rbp+1Ch]
  __int64 v57; // [rsp+120h] [rbp+20h]
  int v58; // [rsp+128h] [rbp+28h]
  int v59; // [rsp+12Ch] [rbp+2Ch]
  char v60[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v61; // [rsp+140h] [rbp+40h]
  int v62; // [rsp+148h] [rbp+48h]
  int v63; // [rsp+14Ch] [rbp+4Ch]
  _QWORD pData[4]; // [rsp+150h] [rbp+50h] BYREF

  v3 = *a2;
  v4 = a3 + 56;
  v38 = a3;
  v5 = (_QWORD *)(a3 + 16);
  if ( *(_QWORD *)(a3 + 72) > (unsigned __int64)*(unsigned int *)(v3 + 548) )
  {
    v7 = *(_BYTE *)(v3 + 552);
    switch ( v7 )
    {
      case 0:
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
          {
            TlgWrite(v8, &unk_1802B9786, v9, (LPCGUID)v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
            v3 = *a2;
          }
        }
        v34 = v3;
        return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
                 v4,
                 &v34);
      case 1:
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
          TlgWrite(v11, &unk_1802B97C2, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        v14 = (_QWORD *)*v5;
        if ( *v5 )
          v14 = (_QWORD *)*v14;
        v34 = **(_QWORD **)(v14[1] + 8 * (v5[3] & (v14[2] - 1LL)));
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
          v4,
          &v34);
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_front(v5);
        break;
      case 2:
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          TlgWrite(v15, &unk_1802B97FE, v16, (LPCGUID)v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          v3 = *a2;
        }
        UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                           0,
                                           *(_DWORD *)(v3 + 548));
        if ( UniformDistributionRandomIntIn == *(_DWORD *)(*a2 + 548) )
        {
          v34 = *a2;
          return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
                   v4,
                   &v34);
        }
        v34 = *(_QWORD *)std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::at(
                           v5,
                           UniformDistributionRandomIntIn);
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
          v4,
          &v34);
        v18 = v5[3];
        *((_QWORD *)&v35 + 1) = 0LL;
        v36 = v18;
        *(_QWORD *)&v35 = *v5;
        v19 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator+((__int64)&v35);
        v35 = 0LL;
        if ( *(_QWORD *)v19 )
        {
          v20 = **(_QWORD ***)v19;
          if ( v20 )
            *(_QWORD *)&v35 = *v20;
        }
        v36 = *(_QWORD *)(v19 + 16);
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
          &v39,
          (__int64)&v35);
        ++v40;
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
          v41,
          (__int64)&v39);
        v21 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
                pData,
                (__int64)&v35);
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::erase(v5, &v35, v21, v41);
        break;
    }
  }
  v22 = *(_DWORD *)(*a2 + 632);
  v23 = v22 + 1;
  if ( v22 + 1 < v22 )
    v23 = -1;
  *(_DWORD *)(*a2 + 632) = v23;
  result = std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::push_back(v5, a2);
  if ( hProvider > 4u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL);
    if ( result )
    {
      v24 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v39) + 1);
      v25 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v35);
      v45 = 0;
      v47[1] = 0;
      v50 = 0;
      v53 = 0;
      v43 = v47;
      v26 = 2 * v24;
      v27 = v38;
      v47[0] = v26;
      v46 = v25;
      v28 = *a2;
      v44 = 2;
      v51 = v38 + 8;
      v48 = v38;
      v49 = 8;
      v52 = 4;
      v29 = *(_QWORD *)(v28 + 536);
      v56 = 0;
      v59 = 0;
      v34 = v29;
      v54 = &v34;
      v57 = v28 + 548;
      v55 = 8;
      v58 = 4;
      v30 = Microsoft::Diagnostics::EventAggregationMode::_to_string((Microsoft::Diagnostics::EventAggregationMode *)(v28 + 552));
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v30);
      v31 = *(_QWORD *)(v27 + 48);
      v63 = 0;
      v61 = &v37;
      v37 = v31;
      v62 = 8;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B96CC, v32, v33, 0xAu, (EVENT_DATA_DESCRIPTOR *)v42);
    }
  }
  return result;
}
