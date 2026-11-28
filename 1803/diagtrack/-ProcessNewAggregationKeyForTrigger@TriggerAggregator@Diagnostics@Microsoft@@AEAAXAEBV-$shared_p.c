/*
 * XREFs of ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x180175E40
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180174A74 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x1800551DC (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?push_back@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@@Z @ 0x18012D000 (-push_back@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180166FDC (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diag.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E0E4 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?pop_front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18016EDD8 (-pop_front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18017490C (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?at@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@_K@Z @ 0x18017691C (-at@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180176B48 (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_co_ea_180176B48.c)
 *     ?erase@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801772E0 (-erase@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

int __fastcall Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger(
        __int64 a1,
        __int64 *a2,
        const GUID *a3,
        const GUID *a4)
{
  unsigned __int8 *Data4; // r14
  __int64 v6; // rdx
  GUID *v7; // rsi
  char v9; // al
  __int64 v10; // rax
  _QWORD *v11; // rax
  unsigned int UniformDistributionRandomIntIn; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  unsigned int v17; // eax
  int v18; // edx
  __int64 FullyQualifiedName; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  const CHAR *v22; // rax
  __int64 v23; // rcx
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  __int64 v27; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v31[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h]
  _QWORD v33[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD pData[4]; // [rsp+A0h] [rbp-60h] BYREF
  char v35[32]; // [rsp+C0h] [rbp-40h] BYREF
  char v36[16]; // [rsp+E0h] [rbp-20h] BYREF
  const GUID *v37; // [rsp+F0h] [rbp-10h]
  int v38; // [rsp+F8h] [rbp-8h]
  int v39; // [rsp+FCh] [rbp-4h]
  unsigned __int8 *v40; // [rsp+100h] [rbp+0h]
  int v41; // [rsp+108h] [rbp+8h]
  int v42; // [rsp+10Ch] [rbp+Ch]
  __int64 *v43; // [rsp+110h] [rbp+10h]
  int v44; // [rsp+118h] [rbp+18h]
  int v45; // [rsp+11Ch] [rbp+1Ch]
  __int64 v46; // [rsp+120h] [rbp+20h]
  int v47; // [rsp+128h] [rbp+28h]
  int v48; // [rsp+12Ch] [rbp+2Ch]
  char v49[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v50; // [rsp+140h] [rbp+40h]
  int v51; // [rsp+148h] [rbp+48h]
  int v52; // [rsp+14Ch] [rbp+4Ch]

  Data4 = a3[3].Data4;
  v6 = *a2;
  v7 = (GUID *)&a3[1];
  if ( *(_QWORD *)a3[4].Data4 > (unsigned __int64)*(unsigned int *)(v6 + 476) )
  {
    v9 = *(_BYTE *)(v6 + 480);
    switch ( v9 )
    {
      case 0:
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237595, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          v6 = *a2;
        }
        v27 = v6;
        goto LABEL_8;
      case 1:
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237559, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        v11 = *(_QWORD **)&v7->Data1;
        if ( *(_QWORD *)&v7->Data1 )
          v11 = (_QWORD *)*v11;
        v27 = **(_QWORD **)(v11[1] + 8 * (*(_QWORD *)v7[1].Data4 & (v11[2] - 1LL)));
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
          Data4,
          &v27);
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_front(v7);
        break;
      case 2:
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802375D1, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          v6 = *a2;
        }
        UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                           0,
                                           *(_DWORD *)(v6 + 476));
        if ( UniformDistributionRandomIntIn == *(_DWORD *)(*a2 + 476) )
        {
          v27 = *a2;
LABEL_8:
          LODWORD(v10) = std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
                           Data4,
                           &v27);
          return v10;
        }
        v27 = *(_QWORD *)std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::at(
                           v7,
                           UniformDistributionRandomIntIn);
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
          Data4,
          &v27);
        v13 = *(_QWORD *)v7[1].Data4;
        *((_QWORD *)&v28 + 1) = 0LL;
        v29 = v13;
        *(_QWORD *)&v28 = *(_QWORD *)&v7->Data1;
        v14 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator+((__int64)&v28);
        v28 = 0LL;
        if ( *(_QWORD *)v14 )
        {
          v15 = **(_QWORD ***)v14;
          if ( v15 )
            *(_QWORD *)&v28 = *v15;
        }
        v29 = *(_QWORD *)(v14 + 16);
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
          v31,
          (__int64)&v28);
        ++v32;
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
          v33,
          (__int64)v31);
        v16 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
                pData,
                (__int64)&v28);
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::erase(v7, v31, v16, v33);
        break;
    }
  }
  v17 = *(_DWORD *)(*a2 + 560);
  v18 = v17 + 1;
  if ( v17 + 1 < v17 )
    v18 = -1;
  *(_DWORD *)(*a2 + 560) = v18;
  LODWORD(v10) = std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::push_back(v7, a2);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 )
  {
    v10 = qword_1802D0108 & 1;
    if ( v10 == qword_1802D0108 )
    {
      FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2);
      if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
        FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, (LPCWSTR)FullyQualifiedName);
      v20 = *a2;
      v39 = 0;
      v42 = 0;
      v40 = a3->Data4;
      v37 = a3;
      v38 = 8;
      v41 = 4;
      v21 = *(_QWORD *)(v20 + 464);
      v45 = 0;
      v48 = 0;
      v27 = v21;
      v43 = &v27;
      v46 = v20 + 476;
      v44 = 8;
      v47 = 4;
      v22 = Microsoft::Diagnostics::EventAggregationMode::_to_string((Microsoft::Diagnostics::EventAggregationMode *)(v20 + 480));
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v22);
      v23 = *(_QWORD *)&a3[3].Data1;
      v52 = 0;
      v50 = &v30;
      v30 = v23;
      v51 = 8;
      LODWORD(v10) = TlgWrite(
                       (TraceLoggingHProvider)&hProvider,
                       &unk_18023749F,
                       v24,
                       v25,
                       9u,
                       (EVENT_DATA_DESCRIPTOR *)v35);
    }
  }
  return v10;
}
