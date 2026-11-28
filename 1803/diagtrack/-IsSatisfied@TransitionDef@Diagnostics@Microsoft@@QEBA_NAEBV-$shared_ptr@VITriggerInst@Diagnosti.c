/*
 * XREFs of ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@5@@Z @ 0x180119070
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3690 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18007B0C8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F439C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800F439C.c)
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x180118CC4 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x180118DE8 (--0ResultException@wil@@QEAA@J@Z.c)
 *     ?AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180118FC8 (-AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerIn.c)
 *     ?RemoveMostRecentDataDomainTriggerOfType@TriggerFilterInst@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011A80C (-RemoveMostRecentDataDomainTriggerOfType@TriggerFilterInst@Diagnostics@Microsoft@@QEAA_NAEBV-$ba.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x18011AB28 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::TransitionDef::IsSatisfied(
        const WCHAR *pwsz,
        __int64 *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  LPCWSTR v7; // r14
  __int64 *v8; // rbx
  __int64 v9; // rcx
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rax
  char *v13; // r10
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  __int64 v17; // r14
  __int64 i; // rbx
  __int64 v19; // rbx
  unsigned int v20; // r12d
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // r13
  __int64 v24; // rbx
  __int64 v25; // r14
  __int64 v26; // rdi
  __int64 j; // rbx
  __int64 FullyQualifiedName; // rax
  int v29; // eax
  bool v30; // [rsp+30h] [rbp-D0h] BYREF
  char v31; // [rsp+31h] [rbp-CFh] BYREF
  int v32; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v33; // [rsp+38h] [rbp-C8h]
  __int64 v34; // [rsp+40h] [rbp-C0h]
  _QWORD v35[5]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pExceptionObject[208]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE pData[32]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v38[16]; // [rsp+160h] [rbp+60h] BYREF
  char *v39; // [rsp+170h] [rbp+70h]
  __int64 v40; // [rsp+178h] [rbp+78h]
  bool *v41; // [rsp+180h] [rbp+80h]
  __int64 v42; // [rsp+188h] [rbp+88h]

  v35[4] = -2LL;
  v34 = a3;
  v7 = pwsz;
  v33 = a5;
  v8 = (__int64 *)*((_QWORD *)pwsz + 5);
  v9 = *a2;
  v10 = 0;
  if ( !v8 )
  {
    if ( !v9 )
      goto LABEL_17;
    return 0;
  }
  if ( !v9 )
    return 0;
  v11 = *v8;
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(v11 + 16))(*((_QWORD *)v7 + 5), v12) )
    return 0;
  if ( !*((_BYTE *)v7 + 105) && (*(_BYTE *)(*a2 + 381) & 4) != 0
    || *((_BYTE *)v7 + 105) == 1 && (*(_BYTE *)(*a2 + 381) & 4) == 0 )
  {
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
    {
      if ( *((_QWORD *)v7 + 3) >= 8uLL )
        v7 = *(LPCWSTR *)v7;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, v7);
      v31 = *v13;
      v39 = &v31;
      v40 = 1LL;
      v30 = (*(_BYTE *)(*a2 + 381) & 4) != 0;
      v41 = &v30;
      v42 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023345F, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
  v9 = *a2;
LABEL_17:
  if ( v9 )
  {
    v17 = a4[1];
    for ( i = *a4; i != v17; i += 16LL )
      Microsoft::Diagnostics::TriggerFilterInst::AddDataDomainTrigger(*(_QWORD *)(i + 8), a2, *(_BYTE *)i);
  }
  v30 = 0;
  v19 = (a4[1] - *a4) >> 4;
  std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>((__int64)v35, v19, &v30);
  std::vector<bool>::_Trim(v35, v19);
  v20 = 0;
  v21 = *a4;
  v22 = a4[1];
  v23 = v35[0];
  if ( *a4 != v22 )
  {
    while ( 1 )
    {
      (*(void (__fastcall **)(_QWORD, int *, __int64, __int64, __int64))(***(_QWORD ***)(v21 + 8) + 24LL))(
        **(_QWORD **)(v21 + 8),
        &v32,
        v34,
        *(_QWORD *)(v21 + 8) + 8LL,
        v33);
      if ( !v32 )
        break;
      if ( v32 == 2 )
      {
        wil::ResultException::ResultException((wil::ResultException *)pExceptionObject);
        throw (wil::ResultException *)pExceptionObject;
      }
      if ( v32 == -1 && *(_BYTE *)v21 == 1 )
        break;
      if ( v32 == 1 )
        *(_DWORD *)(v23 + 4 * ((unsigned __int64)v20 >> 5)) |= 1 << (v20 & 0x1F);
      ++v20;
      v21 += 16LL;
      if ( v21 == v22 )
      {
        v24 = *a4;
        v25 = a4[1];
        while ( v24 != v25 )
        {
          v29 = *(_DWORD *)(v23 + 4 * ((unsigned __int64)v10 >> 5));
          if ( _bittest(&v29, v10 & 0x1F) )
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::clear((_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL));
          ++v10;
          v24 += 16LL;
        }
        goto LABEL_40;
      }
    }
    if ( !*a2 )
      goto LABEL_40;
    v26 = a4[1];
    for ( j = *a4; j != v26; j += 16LL )
    {
      FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2);
      Microsoft::Diagnostics::TriggerFilterInst::RemoveMostRecentDataDomainTriggerOfType(
        *(_QWORD *)(j + 8),
        FullyQualifiedName);
    }
    std::vector<unsigned int>::_Tidy((__int64)v35);
    return 0;
  }
LABEL_40:
  std::vector<unsigned int>::_Tidy((__int64)v35);
  return 1;
}
