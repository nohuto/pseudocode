/*
 * XREFs of ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008C0A8
 * Callers:
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007F7B0 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18008CFBC (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180094AA0 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180052644 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18007E0E0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180086020 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x18008B708 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA-AVJsonConstIterator@@V4@AEBVPr.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18008C490 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??0?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180200CD0 (--0-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Microsoft@.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802259D4 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 *     ?erase@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x18022617C (-erase@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(
        __int64 a1,
        char **a2,
        __int64 a3)
{
  char v6; // bl
  char *v7; // r8
  __int64 v8; // rdi
  __int32 v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int32 i; // edx
  __int64 v13; // r10
  __int64 v14; // rax
  char *v15; // r12
  unsigned __int16 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rcx
  const wchar_t *v19; // rax
  signed __int64 v20; // r8
  unsigned __int32 v21; // eax
  __int64 v22; // rdx
  _OWORD *v23; // rax
  __int16 v25[8]; // [rsp+20h] [rbp-49h] BYREF
  __m128i v26; // [rsp+30h] [rbp-39h] BYREF
  __m128i v27; // [rsp+40h] [rbp-29h] BYREF
  __m128i v28; // [rsp+50h] [rbp-19h] BYREF
  _OWORD Src[2]; // [rsp+60h] [rbp-9h] BYREF
  int v30; // [rsp+80h] [rbp+17h]

  Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v25, a2);
  v6 = 0;
  if ( v25[0] )
  {
    Src[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v30 = 0;
    if ( Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(a1, v25[0], (__int64)Src) )
    {
      std::wstring::operator=(a3, (__int64)Src);
      v6 = 1;
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    LOBYTE(v21) = v6;
  }
  else
  {
    v7 = *a2;
    v8 = a1 + 8;
    if ( !((a2[1] - *a2) / 40) )
      goto LABEL_27;
    v9 = 0;
    if ( *(_DWORD *)(a1 + 16) )
    {
      v10 = *(_QWORD *)v8;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 7LL) >= 0xFEu )
      {
        v11 = (2 * (*(_DWORD *)(v10 + 4) & 0xFFFFFFu) + 15) >> 2;
        if ( (_DWORD)v11 != *(_DWORD *)(v10 + 8) )
        {
          for ( i = *(_DWORD *)(v10 + 4 * v11); ; i = *(_DWORD *)(v10 + 4LL * i) )
          {
            if ( *(_BYTE *)(v10 + 4LL * i + 7) != 0xFD )
            {
              v13 = v10 + 12 + 4LL * i;
              v14 = *(_DWORD *)(v10 + 4LL * i + 4) & 0xFFFFFF;
              if ( v14 == 4 )
              {
                v15 = (char *)L"data" - v13;
                while ( 1 )
                {
                  v16 = *(_WORD *)&v15[v13];
                  if ( *(_WORD *)v13 < v16 || *(_WORD *)v13 > v16 )
                    break;
                  if ( v14 == 1 )
                  {
                    v9 = i;
                    goto LABEL_17;
                  }
                  --v14;
                  v13 += 2LL;
                }
              }
            }
            if ( i == *(_DWORD *)(v10 + 8) )
              break;
          }
        }
      }
    }
LABEL_17:
    v28.m128i_i64[0] = a1 + 8;
    v28.m128i_i32[2] = v9;
    if ( !v9 )
      goto LABEL_27;
    v17 = *((_QWORD *)v7 + 2);
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(char **)v7;
    if ( v17 == 8 )
    {
      v18 = 8LL;
      v19 = L"baseData";
      v20 = v7 - (char *)L"baseData";
      while ( *(const wchar_t *)((char *)v19 + v20) >= *v19 && *(const wchar_t *)((char *)v19 + v20) <= *v19 )
      {
        if ( v18 == 1 )
        {
          std::vector<Microsoft::Diagnostics::PropertyKey>::vector<Microsoft::Diagnostics::PropertyKey>(Src, a2);
          std::vector<Microsoft::Diagnostics::PropertyKey>::erase(Src, &v26, *(_QWORD *)&Src[0]);
          v26.m128i_i64[0] = (__int64)L"baseData";
          v26.m128i_i64[1] = 8LL;
          JsonBuilder::find<>(a1 + 8, &v27, &v28, &v26);
          if ( v27.m128i_i32[2] )
          {
            v28 = v27;
            Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, (__int64)&v27, &v28, Src);
            if ( v27.m128i_i32[2] )
            {
              v26 = v27;
              std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64 *)Src);
              goto LABEL_31;
            }
          }
          std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64 *)Src);
          goto LABEL_27;
        }
        --v18;
        ++v19;
      }
    }
    Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, (__int64)&v27, &v28, a2);
    if ( v27.m128i_i32[2] )
    {
      v26 = v27;
LABEL_31:
      v21 = v26.m128i_u32[2];
    }
    else
    {
LABEL_27:
      v26.m128i_i64[0] = a1 + 8;
      v21 = 0;
      v26.m128i_i32[2] = 0;
    }
    if ( v21 )
    {
      v22 = *(_QWORD *)v26.m128i_i64[0] + 4LL * v21;
      if ( *(_BYTE *)(v22 + 7) > 0xFDu )
        v23 = (_OWORD *)Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Src);
      else
        v23 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(Src, v22);
      std::wstring::operator=(a3, (__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)Src);
      LOBYTE(v21) = 1;
    }
  }
  return v21;
}
