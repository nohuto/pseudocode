/*
 * XREFs of ??$DeserializeSimpleConvertTo@F@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAF@Z @ 0x1802366EC
 * Callers:
 *     ?ParseFromBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180236BE0 (-ParseFromBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 *     ?ParseFromBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180238020 (-ParseFromBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180238C70 (-ParseFromBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1801EF66C (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<short>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        _WORD *a5)
{
  __m128i v5; // xmm0
  __int16 v8; // r10
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v10; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = *a3;
  v9[0] = a3->m128i_i64[0];
  v9[1] = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v10, a2, (__int64)v9);
  if ( v11 )
  {
    if ( !JsonImplementType<__int64>::ConvertTo(*v10 + 4LL * v11, &v13) || (unsigned __int64)(v13 + 0x8000) > 0xFFFF )
    {
      *a5 = v8;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        792LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x8007064ALL);
      JUMPOUT(0x1802367B0LL);
    }
    *a5 = v13;
    return 1;
  }
  else
  {
    if ( !a4 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        784LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x64A);
      __debugbreak();
    }
    return 0;
  }
}
