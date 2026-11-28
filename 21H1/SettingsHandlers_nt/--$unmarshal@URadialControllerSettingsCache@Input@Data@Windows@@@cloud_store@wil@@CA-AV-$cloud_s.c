/*
 * XREFs of ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801AAA44
 * Callers:
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801A78E0 (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18004BED4 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18004D568 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1800552C4 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@XZ @ 0x1801A3858 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1801A3858.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801ACED0 (--$Deserialize@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V-$C.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  int v6; // eax
  __int64 v7; // rsi
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r12
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // r14
  bond *v16; // rcx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  __int64 v21; // [rsp+28h] [rbp-100h] BYREF
  volatile signed __int32 *v22; // [rsp+30h] [rbp-F8h]
  __int64 v23; // [rsp+38h] [rbp-F0h]
  int v24; // [rsp+40h] [rbp-E8h]
  int v25; // [rsp+48h] [rbp-E0h]
  __int16 v26; // [rsp+50h] [rbp-D8h]
  __int64 *v27; // [rsp+58h] [rbp-D0h]
  __int64 v28; // [rsp+60h] [rbp-C8h] BYREF
  char v29; // [rsp+68h] [rbp-C0h]
  __int64 v30; // [rsp+70h] [rbp-B8h]
  volatile signed __int32 *v31; // [rsp+78h] [rbp-B0h]
  __int64 v32; // [rsp+80h] [rbp-A8h]
  int v33; // [rsp+88h] [rbp-A0h]
  int v34; // [rsp+90h] [rbp-98h]
  _QWORD v35[3]; // [rsp+98h] [rbp-90h] BYREF
  int v36; // [rsp+B0h] [rbp-78h]
  int v37; // [rsp+B8h] [rbp-70h]
  __int16 v38; // [rsp+C0h] [rbp-68h]
  __int64 v39; // [rsp+C8h] [rbp-60h]
  _BYTE v40[8]; // [rsp+D8h] [rbp-50h] BYREF
  volatile signed __int32 *v41; // [rsp+E0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  __int64 v43; // [rsp+138h] [rbp+10h] BYREF
  __int64 v44; // [rsp+148h] [rbp+20h] BYREF

  v39 = -2LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Buyheadnode();
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 32) = 1;
  *(_BYTE *)(a1 + 34) = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 16);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x56C,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6);
LABEL_35:
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x57A,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8);
    goto LABEL_36;
  }
  if ( (a3 & 2) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    *(_BYTE *)(a1 + 34) = 0;
  }
  v43 = 0LL;
  v27 = &v43;
  v28 = 0LL;
  v29 = 1;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v28);
  v9 = retaddr;
  if ( v8 < 0 )
    goto LABEL_35;
  if ( v29 )
  {
    v10 = *v27;
    *v27 = v28;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v43;
  if ( v43 )
  {
    v44 = v43;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 8LL))(v43);
    v12 = wil::cloud_store::buffer_to_blob((__int64)v40, &v44);
    v13 = *(_QWORD *)v12;
    v30 = *(_QWORD *)v12;
    v14 = *(volatile signed __int32 **)(v12 + 8);
    v31 = v14;
    if ( v14 )
      _InterlockedAdd(v14 + 2, 1u);
    v32 = *(_QWORD *)(v12 + 16);
    v33 = *(_DWORD *)(v12 + 24);
    v34 = 0;
    v15 = v41;
    if ( v41 )
    {
      if ( _InterlockedExchangeAdd(v41 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
        if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    v21 = v13;
    v22 = v14;
    if ( v14 )
      _InterlockedAdd(v14 + 2, 1u);
    v23 = v32;
    v24 = v33;
    v25 = 0;
    v26 = 1;
    if ( bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion((bond::InputBuffer *)&v21) )
    {
      v35[0] = v21;
      v17 = v22;
      v35[1] = v22;
      if ( v22 )
      {
        _InterlockedAdd(v22 + 2, 1u);
        v17 = v22;
      }
      v35[2] = v23;
      v36 = v24;
      v37 = v25;
      v38 = v26;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::CompactBinaryReader<bond::InputBuffer>>((bond::InputBuffer *)v35);
      *(_BYTE *)(a1 + 32) = 0;
      if ( v17 )
      {
        if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
        {
          v18 = v22;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
          if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
      if ( v31 )
      {
        if ( _InterlockedExchangeAdd(v31 + 2, 0xFFFFFFFF) == 1 )
        {
          v19 = v31;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
          if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
        }
      }
      v11 = v43;
      goto LABEL_31;
    }
LABEL_36:
    bond::UnknownProtocolException(v16);
  }
LABEL_31:
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return a1;
}
