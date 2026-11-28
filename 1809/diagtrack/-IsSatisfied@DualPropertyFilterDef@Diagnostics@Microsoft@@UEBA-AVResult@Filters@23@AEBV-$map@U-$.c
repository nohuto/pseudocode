/*
 * XREFs of ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x1801625A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x1800CC8C4 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801607D8 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     _lambda_eb21c11115a8dc1c4fbad6857895adc1_::operator() @ 0x1801615C0 (_lambda_eb21c11115a8dc1c4fbad6857895adc1_--operator().c)
 *     ?AreTypesComparable@Math@Utils@Diagnostics@Microsoft@@SA_NW4_TDH_IN_TYPE@@0AEAW45@@Z @ 0x180161848 (-AreTypesComparable@Math@Utils@Diagnostics@Microsoft@@SA_NW4_TDH_IN_TYPE@@0AEAW45@@Z.c)
 *     ?FindFirstMatchingTrigger@DualPropertyFilterDef@Diagnostics@Microsoft@@AEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x180162454 (-FindFirstMatchingTrigger@DualPropertyFilterDef@Diagnostics@Microsoft@@AEBA-AV-$shared_ptr@VITri.c)
 *     ?count@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180165EEC (-count@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@2@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@2@@Z @ 0x180165F48 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-$.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1801B18C4 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1801B21F8 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1801B2530 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?ShouldSelectorRouteAlwaysExist@ITriggerInst@Diagnostics@Microsoft@@SA_NVSelectorRoute@23@@Z @ 0x1801B3874 (-ShouldSelectorRouteAlwaysExist@ITriggerInst@Diagnostics@Microsoft@@SA_NVSelectorRoute@23@@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18025A578 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_18025A578.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
int *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 **a4)
{
  const unsigned __int8 **v6; // r14
  const unsigned __int8 **v7; // r15
  char v8; // r12
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10; // rax
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12; // rax
  const unsigned __int8 *v13; // rax
  const unsigned __int8 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // r12
  const unsigned __int8 *v18; // rcx
  __int64 v19; // rdx
  signed int v20; // edx
  _WORD *v21; // rax
  const unsigned __int8 *v22; // rax
  const unsigned __int8 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r14
  char v26; // al
  const unsigned __int8 *v27; // rcx
  __int64 v28; // rdx
  signed int v29; // edx
  _WORD *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int128 *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int128 *v40; // rax
  int v41; // eax
  int v43; // [rsp+50h] [rbp-1C8h] BYREF
  char v44; // [rsp+54h] [rbp-1C4h]
  __int128 v45; // [rsp+60h] [rbp-1B8h] BYREF
  std::_Ref_count_base *v46[2]; // [rsp+70h] [rbp-1A8h] BYREF
  __int64 v47; // [rsp+80h] [rbp-198h] BYREF
  std::_Ref_count_base *v48; // [rsp+88h] [rbp-190h]
  __int128 v49; // [rsp+90h] [rbp-188h] BYREF
  enum _TDH_IN_TYPE v50[2]; // [rsp+A0h] [rbp-178h] BYREF
  _OWORD v51[2]; // [rsp+A8h] [rbp-170h] BYREF
  int *v52; // [rsp+C8h] [rbp-150h]
  char v53; // [rsp+D0h] [rbp-148h]
  int v54; // [rsp+D8h] [rbp-140h] BYREF
  int *v55; // [rsp+E0h] [rbp-138h]
  __int64 v56; // [rsp+E8h] [rbp-130h]
  __int128 v57; // [rsp+F0h] [rbp-128h] BYREF
  __int128 v58; // [rsp+100h] [rbp-118h] BYREF
  __int128 v59; // [rsp+110h] [rbp-108h] BYREF
  __int128 v60; // [rsp+120h] [rbp-F8h] BYREF
  __m128i v61; // [rsp+130h] [rbp-E8h]
  enum _TDH_IN_TYPE v62; // [rsp+140h] [rbp-D8h]
  __int128 v63; // [rsp+148h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+158h] [rbp-C0h]
  _TDH_IN_TYPE v65; // [rsp+168h] [rbp-B0h]
  __int128 v66; // [rsp+170h] [rbp-A8h] BYREF
  __int128 v67; // [rsp+180h] [rbp-98h]
  int *v68; // [rsp+190h] [rbp-88h]
  _WORD v69[3]; // [rsp+1CAh] [rbp-4Eh] BYREF

  v56 = -2LL;
  *(_QWORD *)&v49 = a4;
  *(_QWORD *)v50 = a3;
  v55 = a2;
  v54 = 0;
  v43 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v63) = 0;
  v65 = TDH_INTYPE_NULL;
  v61 = si128;
  LOWORD(v60) = 0;
  v62 = TDH_INTYPE_NULL;
  *(_QWORD *)&v66 = a1;
  *((_QWORD *)&v66 + 1) = &v63;
  *(_QWORD *)&v67 = &v60;
  *((_QWORD *)&v67 + 1) = &v43;
  v68 = &v54;
  v51[0] = v66;
  v51[1] = v67;
  v52 = &v54;
  v53 = 1;
  v6 = (const unsigned __int8 **)(a1 + 168);
  if ( *(_QWORD *)(a1 + 168) != *(_QWORD *)(a1 + 176) )
  {
    v7 = (const unsigned __int8 **)(a1 + 312);
    if ( *(_QWORD *)(a1 + 312) != *(_QWORD *)(a1 + 320) )
    {
      v8 = 0;
      v9 = (std::_Ref_count_base *)(a1 + 72);
      if ( *(_QWORD *)(a1 + 96) >= 8uLL )
        v9 = *(std::_Ref_count_base **)(a1 + 72);
      v10 = *(std::_Ref_count_base **)(a1 + 88);
      v46[0] = v9;
      v46[1] = v10;
      v45 = *(_OWORD *)v46;
      Microsoft::Diagnostics::DualPropertyFilterDef::FindFirstMatchingTrigger(
        a1,
        &v47,
        a4,
        (unsigned __int16 **)&v45,
        *(_BYTE *)(a1 + 57));
      if ( v47 )
      {
        v8 = 1;
      }
      else if ( !*(_BYTE *)(a1 + 56) && !*(_BYTE *)(a1 + 68) )
      {
        v43 = -1;
        *a2 = -1;
        if ( !v48 )
        {
LABEL_140:
          v53 = 0;
          lambda_eb21c11115a8dc1c4fbad6857895adc1_::operator()(v51);
          std::wstring::_Tidy_deallocate((__int64)&v60);
          std::wstring::_Tidy_deallocate((__int64)&v63);
          return a2;
        }
LABEL_139:
        std::_Ref_count_base::_Decref(v48);
        goto LABEL_140;
      }
      v44 = 0;
      v11 = (std::_Ref_count_base *)(a1 + 216);
      if ( *(_QWORD *)(a1 + 240) >= 8uLL )
        v11 = *(std::_Ref_count_base **)(a1 + 216);
      v12 = *(std::_Ref_count_base **)(a1 + 232);
      v46[0] = v11;
      v46[1] = v12;
      v45 = *(_OWORD *)v46;
      Microsoft::Diagnostics::DualPropertyFilterDef::FindFirstMatchingTrigger(
        a1,
        v46,
        (__int64 **)v49,
        (unsigned __int16 **)&v45,
        *(_BYTE *)(a1 + 201));
      if ( v46[0] )
      {
        v44 = 1;
      }
      else if ( !*(_BYTE *)(a1 + 200) && !*(_BYTE *)(a1 + 212) )
      {
        v43 = -1;
        *a2 = -1;
        if ( v46[1] )
          std::_Ref_count_base::_Decref(v46[1]);
        if ( !v48 )
          goto LABEL_140;
        goto LABEL_139;
      }
      if ( *(_BYTE *)(a1 + 56)
        && std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::count(
             (char *)xmmword_180344FB0 + 32,
             *v6) == 1 )
      {
        v13 = *v6;
        v14 = *v6;
        if ( *((_QWORD *)*v6 + 3) >= 8uLL )
          v14 = *(const unsigned __int8 **)v13;
        v15 = *((_QWORD *)v13 + 2);
        *(_QWORD *)&v49 = v14;
        *((_QWORD *)&v49 + 1) = v15;
        v45 = v49;
        if ( !Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                (__int64)xmmword_180344FB0,
                (__int64)&v45,
                (__int64)&v63) )
        {
          v43 = 0;
          *a2 = 0;
          if ( v46[1] )
            std::_Ref_count_base::_Decref(v46[1]);
          if ( !v48 )
            goto LABEL_140;
          goto LABEL_139;
        }
      }
      else
      {
        if ( !v8 )
        {
          if ( !*(_BYTE *)(a1 + 68) )
          {
            v43 = 2;
            *a2 = 2;
            if ( v46[1] )
              std::_Ref_count_base::_Decref(v46[1]);
            if ( !v48 )
              goto LABEL_140;
            goto LABEL_139;
          }
          if ( *(_BYTE *)(a1 + 68) != 1 )
          {
            v43 = 2;
            *a2 = 2;
            if ( v46[1] )
              std::_Ref_count_base::_Decref(v46[1]);
            if ( !v48 )
              goto LABEL_140;
            goto LABEL_139;
          }
          v65 = TDH_INTYPE_UINT32;
          v18 = *v6;
          v19 = *((_QWORD *)*v6 + 2);
          if ( *((_QWORD *)*v6 + 3) >= 8uLL )
            v18 = *(const unsigned __int8 **)v18;
          LOBYTE(v45) = 1;
          *((_QWORD *)&v45 + 1) = std::_Hash_bytes(v18, 2 * v19);
          v17 = *(_QWORD **)v50;
          std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::find(
            *(_QWORD *)v50,
            &v49,
            &v45);
          if ( (_QWORD)v49 == *v17 )
          {
            v43 = 0;
            *a2 = 0;
            if ( v46[1] )
              std::_Ref_count_base::_Decref(v46[1]);
            if ( !v48 )
              goto LABEL_140;
            goto LABEL_139;
          }
          v20 = *(_DWORD *)(v49 + 48);
          if ( v20 >= 0 )
          {
            v21 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v69, v20);
          }
          else
          {
            v21 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v69, -v20) - 1;
            *v21 = 45;
          }
          std::wstring::wstring((__int64)&v66, v21, v69);
          std::wstring::operator=(&v63, (__int64)&v66);
          std::wstring::_Tidy_deallocate((__int64)&v66);
LABEL_58:
          if ( *(_BYTE *)(a1 + 200)
            && std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::count(
                 (char *)xmmword_180344FB0 + 32,
                 *v7) == 1 )
          {
            v22 = *v7;
            v23 = *v7;
            if ( *((_QWORD *)*v7 + 3) >= 8uLL )
              v23 = *(const unsigned __int8 **)v22;
            v24 = *((_QWORD *)v22 + 2);
            *(_QWORD *)&v45 = v23;
            *((_QWORD *)&v45 + 1) = v24;
            if ( !Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
                    (__int64)xmmword_180344FB0,
                    (__int64)&v45,
                    (__int64)&v60) )
            {
              v43 = 0;
              *a2 = 0;
              if ( v46[1] )
                std::_Ref_count_base::_Decref(v46[1]);
              if ( !v48 )
                goto LABEL_140;
              goto LABEL_139;
            }
            goto LABEL_95;
          }
          if ( v44 )
          {
            if ( *(_WORD *)(a1 + 202) )
            {
              if ( !(unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(
                                       v46[0],
                                       *(unsigned __int16 *)(a1 + 202),
                                       &v60) )
              {
                if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::ShouldSelectorRouteAlwaysExist(*(unsigned __int16 *)(a1 + 202)) )
                {
                  v43 = 2;
                  *a2 = 2;
                  if ( v46[1] )
                    std::_Ref_count_base::_Decref(v46[1]);
                  if ( !v48 )
                    goto LABEL_140;
                }
                else
                {
                  v43 = 0;
                  *a2 = 0;
                  if ( v46[1] )
                    std::_Ref_count_base::_Decref(v46[1]);
                  if ( !v48 )
                    goto LABEL_140;
                }
                goto LABEL_139;
              }
LABEL_95:
              v50[0] = TDH_INTYPE_NULL;
              if ( Microsoft::Diagnostics::Utils::Math::AreTypesComparable(v65, v62, v50) )
              {
                v31 = a1 + 280;
                if ( *(_QWORD *)(a1 + 304) >= 8uLL )
                  v31 = *(_QWORD *)(a1 + 280);
                v32 = *(_QWORD *)(a1 + 296);
                *(_QWORD *)&v45 = v31;
                *((_QWORD *)&v45 + 1) = v32;
                v49 = v45;
                v33 = a1 + 248;
                if ( *(_QWORD *)(a1 + 272) >= 8uLL )
                  v33 = *(_QWORD *)(a1 + 248);
                v34 = *(_QWORD *)(a1 + 264);
                *(_QWORD *)&v45 = v33;
                *((_QWORD *)&v45 + 1) = v34;
                v57 = v45;
                v35 = &v60;
                if ( v61.m128i_i64[1] >= 8uLL )
                  v35 = (__int128 *)v60;
                *(_QWORD *)&v45 = v35;
                *((_QWORD *)&v45 + 1) = v61.m128i_i64[0];
                v58 = v45;
                v36 = a1 + 136;
                if ( *(_QWORD *)(a1 + 160) >= 8uLL )
                  v36 = *(_QWORD *)(a1 + 136);
                v37 = *(_QWORD *)(a1 + 152);
                *(_QWORD *)&v45 = v36;
                *((_QWORD *)&v45 + 1) = v37;
                v59 = v45;
                v38 = a1 + 104;
                if ( *(_QWORD *)(a1 + 128) >= 8uLL )
                  v38 = *(_QWORD *)(a1 + 104);
                v39 = *(_QWORD *)(a1 + 120);
                *(_QWORD *)&v45 = v38;
                *((_QWORD *)&v45 + 1) = v39;
                v66 = v45;
                v40 = &v63;
                if ( si128.m128i_i64[1] >= 8uLL )
                  v40 = (__int128 *)v63;
                *(_QWORD *)&v45 = v40;
                *((_QWORD *)&v45 + 1) = si128.m128i_i64[0];
                v41 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                        (unsigned int)&v45,
                        (unsigned int)&v66,
                        *(_QWORD *)(a1 + 60),
                        (unsigned int)&v59,
                        (__int64)&v58,
                        (__int64)&v57,
                        *(_QWORD *)(a1 + 204),
                        (__int64)&v49,
                        v50[0],
                        *(_QWORD *)(a1 + 192));
                v43 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(
                         (BOOL *)v50,
                         v41,
                         *(_QWORD *)(a1 + 192));
                *a2 = v43;
                if ( v46[1] )
                  std::_Ref_count_base::_Decref(v46[1]);
                if ( !v48 )
                  goto LABEL_140;
              }
              else
              {
                v43 = 0;
                *a2 = 0;
                if ( v46[1] )
                  std::_Ref_count_base::_Decref(v46[1]);
                if ( !v48 )
                  goto LABEL_140;
              }
              goto LABEL_139;
            }
            Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(v46[0], &v49, v7);
            if ( !DWORD2(v49) )
            {
              v43 = 0;
              *a2 = 0;
              if ( v46[1] )
                std::_Ref_count_base::_Decref(v46[1]);
              if ( !v48 )
                goto LABEL_140;
              goto LABEL_139;
            }
            v25 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(
                    &v66,
                    *(_QWORD *)v49 + 4LL * DWORD2(v49));
            std::wstring::operator=(&v60, v25);
            v62 = *(_DWORD *)(v25 + 32);
          }
          else
          {
            v26 = *(_BYTE *)(a1 + 212);
            if ( !v26 )
            {
              v43 = 2;
              *a2 = 2;
              if ( v46[1] )
                std::_Ref_count_base::_Decref(v46[1]);
              if ( !v48 )
                goto LABEL_140;
              goto LABEL_139;
            }
            if ( v26 != 1 )
            {
              v43 = 2;
              *a2 = 2;
              if ( v46[1] )
                std::_Ref_count_base::_Decref(v46[1]);
              if ( !v48 )
                goto LABEL_140;
              goto LABEL_139;
            }
            v62 = TDH_INTYPE_UINT32;
            v27 = *v7;
            v28 = *((_QWORD *)*v7 + 2);
            if ( *((_QWORD *)*v7 + 3) >= 8uLL )
              v27 = *(const unsigned __int8 **)v27;
            LOBYTE(v45) = 1;
            *((_QWORD *)&v45 + 1) = std::_Hash_bytes(v27, 2 * v28);
            std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::find(
              v17,
              &v49,
              &v45);
            if ( (_QWORD)v49 == *v17 )
            {
              v43 = 0;
              *a2 = 0;
              if ( v46[1] )
                std::_Ref_count_base::_Decref(v46[1]);
              if ( !v48 )
                goto LABEL_140;
              goto LABEL_139;
            }
            v29 = *(_DWORD *)(v49 + 48);
            if ( v29 >= 0 )
            {
              v30 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v69, v29);
            }
            else
            {
              v30 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v69, -v29) - 1;
              *v30 = 45;
            }
            std::wstring::wstring((__int64)&v66, v30, v69);
            std::wstring::operator=(&v60, (__int64)&v66);
          }
          std::wstring::_Tidy_deallocate((__int64)&v66);
          goto LABEL_95;
        }
        if ( *(_WORD *)(a1 + 58) )
        {
          if ( !(unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(
                                   v47,
                                   *(unsigned __int16 *)(a1 + 58),
                                   &v63) )
          {
            if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::ShouldSelectorRouteAlwaysExist(*(unsigned __int16 *)(a1 + 58)) )
            {
              v43 = 2;
              *a2 = 2;
              if ( v46[1] )
                std::_Ref_count_base::_Decref(v46[1]);
              if ( !v48 )
                goto LABEL_140;
            }
            else
            {
              v43 = 0;
              *a2 = 0;
              if ( v46[1] )
                std::_Ref_count_base::_Decref(v46[1]);
              if ( !v48 )
                goto LABEL_140;
            }
            goto LABEL_139;
          }
        }
        else
        {
          Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(v47, &v49, v6);
          if ( !DWORD2(v49) )
          {
            v43 = 0;
            *a2 = 0;
            if ( v46[1] )
              std::_Ref_count_base::_Decref(v46[1]);
            if ( !v48 )
              goto LABEL_140;
            goto LABEL_139;
          }
          v16 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(
                  &v66,
                  *(_QWORD *)v49 + 4LL * DWORD2(v49));
          std::wstring::operator=(&v63, v16);
          v65 = *(_DWORD *)(v16 + 32);
          std::wstring::_Tidy_deallocate((__int64)&v66);
        }
      }
      v17 = *(_QWORD **)v50;
      goto LABEL_58;
    }
  }
  v43 = 0;
  *a2 = 0;
  v53 = 0;
  lambda_eb21c11115a8dc1c4fbad6857895adc1_::operator()(v51);
  std::wstring::_Tidy_deallocate((__int64)&v60);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  return a2;
}
