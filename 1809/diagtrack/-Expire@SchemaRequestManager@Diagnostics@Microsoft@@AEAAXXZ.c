/*
 * XREFs of ?Expire@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180073574
 * Callers:
 *     ??0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072D90 (--0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_b08eddab7d6b0071f40b463fa6adb99c___ @ 0x180072CA0 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_Microsoft--Diagnostics-.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x1800758F0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800758F0.c)
 *     ?erase@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@0@Z @ 0x180075954 (-erase@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequest@Diagnost.c)
 */

void __fastcall Microsoft::Diagnostics::SchemaRequestManager::Expire(
        Microsoft::Diagnostics::SchemaRequestManager *this)
{
  _FILETIME *v2; // rdi
  _FILETIME v3; // rdi
  __int64 v4; // rbx
  _QWORD *v5; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+30h] BYREF
  _FILETIME v8; // [rsp+68h] [rbp+38h] BYREF
  _FILETIME v9; // [rsp+70h] [rbp+40h] BYREF
  __int64 v10; // [rsp+78h] [rbp+48h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (_FILETIME *)*((_QWORD *)this + 1);
  v8 = SystemTimeAsFileTime;
  v3 = *v2;
LABEL_2:
  SystemTimeAsFileTime = v3;
  while ( v3 != *((_QWORD *)this + 1) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)&v3 + 72LL);
    v5 = std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_b08eddab7d6b0071f40b463fa6adb99c___(
           &v10,
           *(_QWORD *)(*(_QWORD *)&v3 + 64LL),
           v4,
           &v8);
    std::vector<Microsoft::Diagnostics::SignatureRequest>::erase(*(_QWORD *)&v3 + 64LL, v6, *v5, v4);
    if ( *(_QWORD *)(*(_QWORD *)&v3 + 64LL) == *(_QWORD *)(*(_QWORD *)&v3 + 72LL) )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<void>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::erase)(
        (char *)this + 8,
        &v9,
        v3);
      v3 = v9;
      goto LABEL_2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&SystemTimeAsFileTime);
    v3 = SystemTimeAsFileTime;
  }
}
