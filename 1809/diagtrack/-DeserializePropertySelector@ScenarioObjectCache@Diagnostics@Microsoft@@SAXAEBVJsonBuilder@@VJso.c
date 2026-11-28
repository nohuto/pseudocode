/*
 * XREFs of ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x18015A84C
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015B370 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801635A0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016D370 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18017C810 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180159584 (--$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@-$vector@UPropertyKey@Diagnostics@Mi.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801EFA70 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // r12d
  __int64 v5; // r13
  JsonBuilder *v6; // rbx
  unsigned int Index; // edi
  JsonBuilder *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r10
  unsigned int v11; // eax
  JsonBuilder *v12; // rcx
  int v13; // r9d
  unsigned int v14; // r10d
  int v15; // r11d
  wil::details::in1diag3 *v16; // rcx
  unsigned int v17; // r14d
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // r10
  __int64 v22; // r11
  unsigned int i; // ecx
  __int64 v24; // rsi
  __int128 v25; // xmm6
  char v26; // al
  __int64 v27; // rax
  wil::details::in1diag3 *v28; // r10
  __int64 v29; // rdx
  unsigned int v31[4]; // [rsp+28h] [rbp-A9h] BYREF
  const wchar_t *v32; // [rsp+38h] [rbp-99h] BYREF
  __int64 v33; // [rsp+40h] [rbp-91h]
  JsonBuilder *v34; // [rsp+48h] [rbp-89h] BYREF
  unsigned int v35; // [rsp+50h] [rbp-81h]
  __int128 v36; // [rsp+58h] [rbp-79h]
  int v37[4]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v38; // [rsp+78h] [rbp-59h]
  _BYTE v39[16]; // [rsp+80h] [rbp-51h] BYREF
  __int128 v40; // [rsp+90h] [rbp-41h] BYREF
  __int128 v41; // [rsp+A0h] [rbp-31h]
  __int64 v42; // [rsp+B0h] [rbp-21h]
  _OWORD v43[2]; // [rsp+B8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v38 = -2LL;
  v32 = L"ps";
  v33 = 2LL;
  JsonBuilder::find<>(a1, (__int64)&v34, a2, (__int64)&v32);
  v4 = 0;
  if ( !v35 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      694LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  v5 = v35;
  v6 = v34;
  if ( *(_BYTE *)(*(_QWORD *)v34 + 4LL * v35 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      695LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  Index = 0;
  if ( JsonBuilder::CanIterateOver(v34, (const struct JsonConstIterator *)&v34) )
    Index = JsonBuilder::NextIndex(v8, v10 + ((2 * (*(_DWORD *)(v9 + 4 * v10 + 4) & 0xFFFFFFu) + 15) >> 2));
  v32 = (const wchar_t *)v6;
  for ( LODWORD(v33) = Index; ; LODWORD(v33) = Index )
  {
    LOBYTE(v11) = JsonBuilder::CanIterateOver(v6, (const struct JsonConstIterator *)&v34);
    if ( (_BYTE)v11 )
    {
      v11 = JsonBuilder::NextIndex(v12, *(_DWORD *)(*(_QWORD *)v6 + 4 * v5 + 8));
      v14 = v11;
      v13 = v15;
    }
    if ( v13 == v14 )
      break;
    v16 = retaddr;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * Index + 7) != 0xFF )
      goto LABEL_33;
    *(_QWORD *)&v41 = 0LL;
    *((_QWORD *)&v41 + 1) = 7LL;
    LOWORD(v40) = 0;
    v42 = -1LL;
    v17 = 0;
    if ( JsonBuilder::CanIterateOver(v6, (const struct JsonConstIterator *)&v32) )
    {
      v17 = JsonBuilder::NextIndex(v6, Index + ((2 * (*(_DWORD *)(v20 + 4 * v19 + 4) & 0xFFFFFFu) + 15) >> 2));
      v4 = JsonBuilder::NextIndex(v6, *(_DWORD *)(v22 + 4 * v21 + 8));
    }
    for ( i = v17; i != v4; i = v17 )
    {
      v24 = *(_QWORD *)v6 + 4LL * v17;
      *(_QWORD *)&v36 = v24 + 12;
      *((_QWORD *)&v36 + 1) = *(_DWORD *)(v24 + 4) & 0xFFFFFF;
      *(_OWORD *)v31 = *(_OWORD *)&off_1802704D0;
      v25 = v36;
      v43[0] = v36;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v43, v31) )
      {
        v43[0] = *(_OWORD *)&off_1802704E0;
        *(_OWORD *)v31 = v25;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v31, v43) )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            718LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x64A);
LABEL_33:
          wil::details::in1diag3::Throw_Hr(
            v16,
            698LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x8007064ALL);
          __debugbreak();
        }
        *(_QWORD *)v31 = 0LL;
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v24, v31) )
        {
          wil::details::in1diag3::Throw_Hr(
            v28,
            713LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x8007064ALL);
          __debugbreak();
        }
        v42 = *(_QWORD *)v31;
      }
      else
      {
        if ( *(_BYTE *)(v24 + 7) == 0xF5 )
        {
          *(_OWORD *)v31 = *(_OWORD *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                        v39,
                                        v24);
          v26 = 1;
        }
        else
        {
          memset(v37, 0, sizeof(v37));
          *(_OWORD *)v31 = 0u;
          v26 = 0;
        }
        if ( !v26 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            707LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x8007064ALL);
          __debugbreak();
        }
        v27 = std::wstring::wstring((__int64)v43, *(const void **)v31, *(unsigned __int64 *)&v31[2]);
        std::wstring::operator=(&v40, v27);
        std::wstring::_Tidy_deallocate((__int64)v43);
      }
      v17 = JsonBuilder::NextIndex(v6, v17);
    }
    v29 = *(_QWORD *)(a3 + 8);
    if ( *(_QWORD *)(a3 + 16) == v29 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<Microsoft::Diagnostics::PropertyKey>(
        (char **)a3,
        (char *)v29,
        (__int64)&v40);
      v4 = 0;
    }
    else
    {
      v4 = 0;
      *(_OWORD *)v29 = v40;
      *(_OWORD *)(v29 + 16) = v41;
      *(_QWORD *)&v41 = 0LL;
      *((_QWORD *)&v41 + 1) = 7LL;
      LOWORD(v40) = 0;
      *(_QWORD *)(v29 + 32) = v18;
      *(_QWORD *)(a3 + 8) += 40LL;
    }
    std::wstring::_Tidy_deallocate((__int64)&v40);
    Index = JsonBuilder::NextIndex(v6, Index);
  }
  return v11;
}
