/*
 * XREFs of ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N@Z @ 0x18006DB8C
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK1@Z @ 0x180064D3C (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_string@DU-$cha.c)
 *     ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18006E1A0 (-LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?UpdateRequestListFromOneSettings@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006F05C (-UpdateRequestListFromOneSettings@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18006CFF4 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_18006CFF4.c)
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18006D24C (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$ve.c)
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KAEB_N@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_KAEB_N@Z @ 0x18006D3C0 (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_KAEB_N.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_14975ce0982a5fe8594b61c39e3faca6___ @ 0x18006D54C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_Microsoft--Diagnostics--S.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800A01C8 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800A6F20 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SchemaRequestManager::AddSchemaRequest(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        char a4)
{
  struct _Mtx_internal_imp_t *v8; // rbx
  int v9; // eax
  bool v10; // r12
  _FILETIME v11; // rsi
  _FILETIME v12; // rdi
  __int64 v13; // rdi
  int v14; // eax
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int128 v18; // [rsp+50h] [rbp-10h] BYREF
  bool v19; // [rsp+A0h] [rbp+40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+50h] BYREF
  char v21; // [rsp+B8h] [rbp+58h] BYREF

  v21 = a4;
  v16 = -2LL;
  v8 = (struct _Mtx_internal_imp_t *)(a1 + 24);
  v17 = a1 + 24;
  v9 = _Mtx_lock((_Mtx_t)(a1 + 24));
  if ( v9 )
    std::_Throw_C_error(v9);
  v10 = *(_QWORD *)(a3 + 16) != 0LL;
  v19 = v10;
  if ( a4 )
  {
    v11 = (_FILETIME)0xFFFFFFFFLL;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v12 = SystemTimeAsFileTime;
    v11 = (_FILETIME)(*(_QWORD *)&v12
                    + 600000000 * Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(a1 + 104));
  }
  SystemTimeAsFileTime = v11;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::find(
    a1 + 8,
    &v15,
    a2);
  v13 = v15;
  if ( (_QWORD)v15 == *(_QWORD *)(a1 + 8) )
  {
    std::map<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>>::_Try_emplace<std::wstring const &,>(
      (__int64 ***)(a1 + 8),
      (__int64)&v15,
      a2);
    std::vector<Microsoft::Diagnostics::SignatureRequest>::emplace_back<bool &,std::wstring const &,unsigned __int64 &,bool const &>(
      v15 + 64,
      &v19,
      a3,
      &SystemTimeAsFileTime,
      &v21);
  }
  else
  {
    LOBYTE(v15) = v10;
    *((_QWORD *)&v15 + 1) = a3;
    v18 = v15;
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_14975ce0982a5fe8594b61c39e3faca6___(
      &v15,
      *(_QWORD *)(v13 + 64),
      *(_QWORD *)(v13 + 72),
      (__int64)&v18);
    if ( (_QWORD)v15 == *(_QWORD *)(v13 + 72) )
      std::vector<Microsoft::Diagnostics::SignatureRequest>::emplace_back<bool &,std::wstring const &,unsigned __int64 &>(
        v13 + 64,
        &v19,
        a3,
        &SystemTimeAsFileTime);
    else
      *(_FILETIME *)(v15 + 40) = v11;
  }
  v14 = _Mtx_unlock(v8);
  if ( v14 )
    std::_Throw_C_error(v14);
}
