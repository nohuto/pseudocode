/*
 * XREFs of ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x18011EB60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18009DCEC (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x1800AC550 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011D6CC (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     _lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3_::operator() @ 0x18011E104 (_lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3_--operator().c)
 *     ?AreTypesComparable@Math@Utils@Diagnostics@Microsoft@@SA_NW4_TDH_IN_TYPE@@0AEAW45@@Z @ 0x18011E344 (-AreTypesComparable@Math@Utils@Diagnostics@Microsoft@@SA_NW4_TDH_IN_TYPE@@0AEAW45@@Z.c)
 *     ?FindFirstMatchingTrigger@DualPropertyFilterDef@Diagnostics@Microsoft@@AEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@5@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x18011EA30 (-FindFirstMatchingTrigger@DualPropertyFilterDef@Diagnostics@Microsoft@@AEBA-AV-$shared_ptr@VITri.c)
 *     ?count@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801216A4 (-count@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@2@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@2@@Z @ 0x1801216EC (-find@-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-$.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x18015F854 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1801602B0 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1801605B4 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?ShouldSelectorRouteAlwaysExist@ITriggerInst@Diagnostics@Microsoft@@SA_NVSelectorRoute@23@@Z @ 0x180161590 (-ShouldSelectorRouteAlwaysExist@ITriggerInst@Diagnostics@Microsoft@@SA_NVSelectorRoute@23@@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1801EFB5C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801EFB5C.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
_DWORD *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 *a4)
{
  const unsigned __int8 **v7; // r14
  __int64 **v8; // r15
  __int64 v9; // r12
  __int64 *v10; // r13
  __int64 v11; // r14
  const unsigned __int8 *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // r14
  signed int v15; // edx
  _WORD *v16; // rax
  __int64 *v17; // r12
  __int64 v18; // r13
  __int64 v19; // r14
  char v20; // al
  const unsigned __int8 *v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // r15
  signed int v24; // edx
  _WORD *v25; // rax
  int v26; // eax
  __int64 v28; // [rsp+50h] [rbp-178h] BYREF
  __int64 v29; // [rsp+58h] [rbp-170h] BYREF
  std::_Ref_count_base *v30; // [rsp+60h] [rbp-168h]
  __int64 v31; // [rsp+68h] [rbp-160h] BYREF
  std::_Ref_count_base *v32; // [rsp+70h] [rbp-158h]
  _OWORD v33[2]; // [rsp+78h] [rbp-150h] BYREF
  int *v34; // [rsp+98h] [rbp-130h]
  char v35; // [rsp+A0h] [rbp-128h]
  enum _TDH_IN_TYPE v36[2]; // [rsp+A8h] [rbp-120h] BYREF
  int v37; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-110h] BYREF
  unsigned int v39; // [rsp+C0h] [rbp-108h]
  _DWORD *v40; // [rsp+C8h] [rbp-100h]
  __int64 v41; // [rsp+D0h] [rbp-F8h]
  _OWORD v42[2]; // [rsp+D8h] [rbp-F0h] BYREF
  enum _TDH_IN_TYPE v43; // [rsp+F8h] [rbp-D0h]
  __int128 v44; // [rsp+100h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+110h] [rbp-B8h]
  _TDH_IN_TYPE v46; // [rsp+120h] [rbp-A8h]
  __int128 v47; // [rsp+128h] [rbp-A0h] BYREF
  __int128 v48; // [rsp+138h] [rbp-90h]
  int *v49; // [rsp+148h] [rbp-80h]
  _WORD v50[3]; // [rsp+17Ah] [rbp-4Eh] BYREF

  v41 = -2LL;
  *(_QWORD *)v36 = a3;
  v40 = a2;
  v37 = 0;
  LODWORD(v28) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v44) = 0;
  v46 = TDH_INTYPE_NULL;
  v42[1] = si128;
  LOWORD(v42[0]) = 0;
  v43 = TDH_INTYPE_NULL;
  *(_QWORD *)&v47 = a1;
  *((_QWORD *)&v47 + 1) = &v44;
  *(_QWORD *)&v48 = v42;
  *((_QWORD *)&v48 + 1) = &v28;
  v49 = &v37;
  v33[0] = v47;
  v33[1] = v48;
  v34 = &v37;
  v35 = 1;
  v7 = (const unsigned __int8 **)(a1 + 152);
  if ( *(_QWORD *)(a1 + 152) != *(_QWORD *)(a1 + 160) )
  {
    v8 = (__int64 **)(a1 + 296);
    if ( *(_QWORD *)(a1 + 296) != *(_QWORD *)(a1 + 304) )
    {
      BYTE4(v28) = 0;
      Microsoft::Diagnostics::DualPropertyFilterDef::FindFirstMatchingTrigger(
        a1,
        &v31,
        a4,
        (__int64 *)(a1 + 56),
        *(_BYTE *)(a1 + 41));
      v9 = v31;
      if ( v31 )
      {
        BYTE4(v28) = 1;
      }
      else if ( !*(_BYTE *)(a1 + 40) && !*(_BYTE *)(a1 + 52) )
      {
        LODWORD(v28) = -1;
        *a2 = -1;
        if ( !v32 )
        {
LABEL_119:
          v35 = 0;
          lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3_::operator()(v33);
          std::wstring::_Tidy_deallocate((__int64)v42);
          std::wstring::_Tidy_deallocate((__int64)&v44);
          return a2;
        }
LABEL_118:
        std::_Ref_count_base::_Decref(v32);
        goto LABEL_119;
      }
      BYTE5(v28) = 0;
      Microsoft::Diagnostics::DualPropertyFilterDef::FindFirstMatchingTrigger(
        a1,
        &v29,
        a4,
        (__int64 *)(a1 + 200),
        *(_BYTE *)(a1 + 185));
      if ( v29 )
      {
        BYTE5(v28) = 1;
      }
      else if ( !*(_BYTE *)(a1 + 184) && !*(_BYTE *)(a1 + 196) )
      {
        LODWORD(v28) = -1;
        *a2 = -1;
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        if ( !v32 )
          goto LABEL_119;
        goto LABEL_118;
      }
      if ( *(_BYTE *)(a1 + 40)
        && (v10 = (__int64 *)*v7,
            std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::count(
              (char *)*(&xmmword_1802D6848 + 1) + 32,
              *v7) == 1) )
      {
        if ( !Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                (__int64)*(&xmmword_1802D6848 + 1),
                v10,
                (__int64)&v44) )
        {
          LODWORD(v28) = 0;
          *a2 = 0;
          if ( v30 )
            std::_Ref_count_base::_Decref(v30);
          if ( !v32 )
            goto LABEL_119;
          goto LABEL_118;
        }
      }
      else if ( BYTE4(v28) )
      {
        if ( *(_WORD *)(a1 + 42) )
        {
          if ( !(unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(
                                   v9,
                                   *(unsigned __int16 *)(a1 + 42),
                                   &v44) )
          {
            if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::ShouldSelectorRouteAlwaysExist(*(unsigned __int16 *)(a1 + 42)) )
            {
              LODWORD(v28) = 2;
              *a2 = 2;
              if ( v30 )
                std::_Ref_count_base::_Decref(v30);
              if ( !v32 )
                goto LABEL_119;
            }
            else
            {
              LODWORD(v28) = 0;
              *a2 = 0;
              if ( v30 )
                std::_Ref_count_base::_Decref(v30);
              if ( !v32 )
                goto LABEL_119;
            }
            goto LABEL_118;
          }
        }
        else
        {
          Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(v9, &v38, v7);
          if ( !v39 )
          {
            LODWORD(v28) = 0;
            *a2 = 0;
            if ( v30 )
              std::_Ref_count_base::_Decref(v30);
            if ( !v32 )
              goto LABEL_119;
            goto LABEL_118;
          }
          v11 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(&v47, *(_QWORD *)v38 + 4LL * v39);
          std::wstring::operator=(&v44, v11);
          v46 = *(_DWORD *)(v11 + 32);
          std::wstring::_Tidy_deallocate((__int64)&v47);
        }
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 52) )
        {
          LODWORD(v28) = 2;
          *a2 = 2;
          if ( v30 )
            std::_Ref_count_base::_Decref(v30);
          if ( !v32 )
            goto LABEL_119;
          goto LABEL_118;
        }
        if ( *(_BYTE *)(a1 + 52) != 1 )
        {
          LODWORD(v28) = 2;
          *a2 = 2;
          if ( v30 )
            std::_Ref_count_base::_Decref(v30);
          if ( !v32 )
            goto LABEL_119;
          goto LABEL_118;
        }
        v46 = TDH_INTYPE_UINT32;
        v12 = *v7;
        v13 = *((_QWORD *)*v7 + 2);
        if ( *((_QWORD *)*v7 + 3) >= 8uLL )
          v12 = *(const unsigned __int8 **)v12;
        LOBYTE(v47) = 1;
        *((_QWORD *)&v47 + 1) = std::_Hash_bytes(v12, 2 * v13);
        v14 = *(_QWORD **)v36;
        std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::find(
          *(_QWORD *)v36,
          &v38,
          &v47);
        if ( v38 == *v14 )
        {
          LODWORD(v28) = 0;
          *a2 = 0;
          if ( v30 )
            std::_Ref_count_base::_Decref(v30);
          if ( !v32 )
            goto LABEL_119;
          goto LABEL_118;
        }
        v15 = *(_DWORD *)(v38 + 48);
        if ( v15 >= 0 )
        {
          v16 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v50, v15);
        }
        else
        {
          v16 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v50, -v15) - 1;
          *v16 = 45;
        }
        std::wstring::wstring((__int64)&v47, v16, v50);
        std::wstring::operator=(&v44, (__int64)&v47);
        std::wstring::_Tidy_deallocate((__int64)&v47);
      }
      if ( *(_BYTE *)(a1 + 184) )
      {
        v17 = *v8;
        v18 = (__int64)*(&xmmword_1802D6848 + 1);
        if ( std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::count(
               (char *)*(&xmmword_1802D6848 + 1) + 32,
               *v8) == 1 )
        {
          if ( !Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v18, v17, (__int64)v42) )
          {
            LODWORD(v28) = 0;
            *a2 = 0;
            if ( v30 )
              std::_Ref_count_base::_Decref(v30);
            if ( !v32 )
              goto LABEL_119;
            goto LABEL_118;
          }
          goto LABEL_86;
        }
      }
      if ( BYTE5(v28) )
      {
        if ( *(_WORD *)(a1 + 186) )
        {
          if ( !(unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(
                                   v29,
                                   *(unsigned __int16 *)(a1 + 186),
                                   v42) )
          {
            if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::ShouldSelectorRouteAlwaysExist(*(unsigned __int16 *)(a1 + 186)) )
            {
              LODWORD(v28) = 2;
              *a2 = 2;
              if ( v30 )
                std::_Ref_count_base::_Decref(v30);
              if ( !v32 )
                goto LABEL_119;
            }
            else
            {
              LODWORD(v28) = 0;
              *a2 = 0;
              if ( v30 )
                std::_Ref_count_base::_Decref(v30);
              if ( !v32 )
                goto LABEL_119;
            }
            goto LABEL_118;
          }
LABEL_86:
          v36[0] = TDH_INTYPE_NULL;
          if ( Microsoft::Diagnostics::Utils::Math::AreTypesComparable(v46, v43, v36) )
          {
            v26 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                    &v44,
                    a1 + 88,
                    *(_QWORD *)(a1 + 44),
                    a1 + 120,
                    v42,
                    a1 + 232,
                    *(_QWORD *)(a1 + 188),
                    a1 + 264,
                    v36[0],
                    *(_QWORD *)(a1 + 176),
                    v28);
            LODWORD(v28) = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(
                              (BOOL *)v36,
                              v26,
                              *(_QWORD *)(a1 + 176));
            *a2 = v28;
            if ( v30 )
              std::_Ref_count_base::_Decref(v30);
            if ( !v32 )
              goto LABEL_119;
          }
          else
          {
            LODWORD(v28) = 0;
            *a2 = 0;
            if ( v30 )
              std::_Ref_count_base::_Decref(v30);
            if ( !v32 )
              goto LABEL_119;
          }
          goto LABEL_118;
        }
        Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(v29, &v38, v8);
        if ( !v39 )
        {
          LODWORD(v28) = 0;
          *a2 = 0;
          if ( v30 )
            std::_Ref_count_base::_Decref(v30);
          if ( !v32 )
            goto LABEL_119;
          goto LABEL_118;
        }
        v19 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(&v47, *(_QWORD *)v38 + 4LL * v39);
        std::wstring::operator=(v42, v19);
        v43 = *(_DWORD *)(v19 + 32);
      }
      else
      {
        v20 = *(_BYTE *)(a1 + 196);
        if ( !v20 )
        {
          LODWORD(v28) = 2;
          *a2 = 2;
          if ( v30 )
            std::_Ref_count_base::_Decref(v30);
          if ( !v32 )
            goto LABEL_119;
          goto LABEL_118;
        }
        if ( v20 != 1 )
        {
          LODWORD(v28) = 2;
          *a2 = 2;
          if ( v30 )
            std::_Ref_count_base::_Decref(v30);
          if ( !v32 )
            goto LABEL_119;
          goto LABEL_118;
        }
        v43 = TDH_INTYPE_UINT32;
        v21 = (const unsigned __int8 *)*v8;
        v22 = (*v8)[2];
        if ( (unsigned __int64)(*v8)[3] >= 8 )
          v21 = *(const unsigned __int8 **)v21;
        LOBYTE(v47) = 1;
        *((_QWORD *)&v47 + 1) = std::_Hash_bytes(v21, 2 * v22);
        v23 = *(_QWORD **)v36;
        std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::find(
          *(_QWORD *)v36,
          &v38,
          &v47);
        if ( v38 == *v23 )
        {
          LODWORD(v28) = 0;
          *a2 = 0;
          if ( v30 )
            std::_Ref_count_base::_Decref(v30);
          if ( !v32 )
            goto LABEL_119;
          goto LABEL_118;
        }
        v24 = *(_DWORD *)(v38 + 48);
        if ( v24 >= 0 )
        {
          v25 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v50, v24);
        }
        else
        {
          v25 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v50, -v24) - 1;
          *v25 = 45;
        }
        std::wstring::wstring((__int64)&v47, v25, v50);
        std::wstring::operator=(v42, (__int64)&v47);
      }
      std::wstring::_Tidy_deallocate((__int64)&v47);
      goto LABEL_86;
    }
  }
  LODWORD(v28) = 0;
  *a2 = 0;
  v35 = 0;
  lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3_::operator()(v33);
  std::wstring::_Tidy_deallocate((__int64)v42);
  std::wstring::_Tidy_deallocate((__int64)&v44);
  return a2;
}
