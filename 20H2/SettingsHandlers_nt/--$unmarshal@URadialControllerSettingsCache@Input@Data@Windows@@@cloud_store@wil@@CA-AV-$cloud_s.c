/*
 * XREFs of ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801AE27C
 * Callers:
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801AB0AC (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18004CEC4 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18004E610 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x180055C24 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@XZ @ 0x1801A6FF8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1801A6FF8.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801B0778 (--$Deserialize@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V-$C.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // rsi
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r12
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // r15
  bond *v17; // rcx
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  __int64 v22; // [rsp+28h] [rbp-100h] BYREF
  __int64 v23; // [rsp+30h] [rbp-F8h] BYREF
  volatile signed __int32 *v24; // [rsp+38h] [rbp-F0h]
  __int64 v25; // [rsp+40h] [rbp-E8h]
  int v26; // [rsp+48h] [rbp-E0h]
  int v27; // [rsp+50h] [rbp-D8h]
  __int16 v28; // [rsp+58h] [rbp-D0h]
  __int64 *v29; // [rsp+60h] [rbp-C8h]
  __int64 v30; // [rsp+68h] [rbp-C0h] BYREF
  char v31; // [rsp+70h] [rbp-B8h]
  __int64 v32; // [rsp+78h] [rbp-B0h]
  volatile signed __int32 *v33; // [rsp+80h] [rbp-A8h]
  __int64 v34; // [rsp+88h] [rbp-A0h]
  int v35; // [rsp+90h] [rbp-98h]
  int v36; // [rsp+98h] [rbp-90h]
  _QWORD v37[3]; // [rsp+A0h] [rbp-88h] BYREF
  int v38; // [rsp+B8h] [rbp-70h]
  int v39; // [rsp+C0h] [rbp-68h]
  __int16 v40; // [rsp+C8h] [rbp-60h]
  __int64 v41; // [rsp+D0h] [rbp-58h]
  _BYTE v42[8]; // [rsp+E0h] [rbp-48h] BYREF
  volatile signed __int32 *v43; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  int v45; // [rsp+138h] [rbp+10h] BYREF
  __int64 v46; // [rsp+148h] [rbp+20h] BYREF

  v41 = -2LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Buyheadnode();
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 32) = 1;
  *(_BYTE *)(a1 + 40) = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v45);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x664,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  *(_DWORD *)(a1 + 36) = v45 == 1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 16);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x670,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7);
LABEL_37:
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x67E,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9);
    goto LABEL_38;
  }
  if ( (a3 & 2) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    *(_BYTE *)(a1 + 40) = 0;
  }
  v46 = 0LL;
  v29 = &v46;
  v30 = 0LL;
  v31 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v30);
  v10 = retaddr;
  if ( v9 < 0 )
    goto LABEL_37;
  if ( v31 )
  {
    v11 = *v29;
    *v29 = v30;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v46;
  if ( v46 )
  {
    v22 = v46;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
    v13 = wil::cloud_store::buffer_to_blob((__int64)v42, &v22);
    v14 = *(_QWORD *)v13;
    v32 = *(_QWORD *)v13;
    v15 = *(volatile signed __int32 **)(v13 + 8);
    v33 = v15;
    if ( v15 )
      _InterlockedAdd(v15 + 2, 1u);
    v34 = *(_QWORD *)(v13 + 16);
    v35 = *(_DWORD *)(v13 + 24);
    v36 = 0;
    v16 = v43;
    if ( v43 )
    {
      if ( _InterlockedExchangeAdd(v43 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
        if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    v23 = v14;
    v24 = v15;
    if ( v15 )
      _InterlockedAdd(v15 + 2, 1u);
    v25 = v34;
    v26 = v35;
    v27 = 0;
    v28 = 1;
    if ( bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion((bond::InputBuffer *)&v23) )
    {
      v37[0] = v23;
      v18 = v24;
      v37[1] = v24;
      if ( v24 )
      {
        _InterlockedAdd(v24 + 2, 1u);
        v18 = v24;
      }
      v37[2] = v25;
      v38 = v26;
      v39 = v27;
      v40 = v28;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::CompactBinaryReader<bond::InputBuffer>>((bond::InputBuffer *)v37);
      *(_BYTE *)(a1 + 32) = 0;
      if ( v18 )
      {
        if ( _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
        {
          v19 = v24;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
          if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        }
      }
      if ( v33 )
      {
        if ( _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
        {
          v20 = v33;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 8LL))(v33);
          if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
        }
      }
      v12 = v46;
      goto LABEL_32;
    }
LABEL_38:
    bond::UnknownProtocolException(v17);
  }
LABEL_32:
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return a1;
}
