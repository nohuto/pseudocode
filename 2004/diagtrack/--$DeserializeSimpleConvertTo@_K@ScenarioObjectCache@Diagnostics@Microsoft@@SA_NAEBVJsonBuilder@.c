/*
 * XREFs of ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800994F4
 * Callers:
 *     ?ParseFromBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099410 (-ParseFromBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099710 (-ParseFromBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099BD0 (-ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099E10 (-ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 *     ?ParseFromBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099FC0 (-ParseFromBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009A230 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009AB50 (-ParseFromBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009B240 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C907C (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180212994 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180224130 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18027A770 (-ParseFromBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 *     ?ParseFromBinary@DelayActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18027D6B0 (-ParseFromBinary@DelayActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@RADARActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180287D80 (-ParseFromBinary@RADARActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180290E30 (-ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJson.c)
 *     ?ParseFromBinary@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180297710 (-ParseFromBinary@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCon.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3,
        char a4,
        unsigned __int64 *a5)
{
  __int64 v5; // r10
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rax
  bool i; // zf
  __int64 v11; // rdx
  int v12; // esi
  __int64 v13; // rdi
  unsigned __int16 *v14; // r10
  __int64 v15; // r11
  __int64 v16; // r14
  unsigned __int16 v17; // bx
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 *v21; // r9
  unsigned __int64 Unchecked; // rax
  double v23; // xmm0_8
  unsigned __int64 v24; // rax
  __int128 v25; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v25 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  v6 = 0LL;
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_24;
  v7 = *a1;
  if ( *(_BYTE *)(v7 + 4 * v5 + 7) < 0xFEu )
    goto LABEL_24;
  v8 = *(_DWORD *)(v7 + 4 * v5 + 8);
  v9 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v7 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
  for ( i = (_DWORD)v9 == v8; ; i = (_DWORD)v11 == v8 )
  {
    if ( i )
      goto LABEL_24;
    v11 = *(unsigned int *)(v7 + 4 * v9);
    v9 = v11;
    v12 = *(unsigned __int8 *)(v7 + 4 * v11 + 7);
    if ( (_BYTE)v12 != 0xFD )
    {
      v13 = *(_DWORD *)(v7 + 4 * v11 + 4) & 0xFFFFFF;
      v14 = (unsigned __int16 *)(v7 + 12 + 4 * v11);
      if ( v13 == *((_QWORD *)&v25 + 1) )
        break;
    }
LABEL_15:
    ;
  }
  v15 = *((_QWORD *)&v25 + 1);
  if ( *((_QWORD *)&v25 + 1) )
  {
    v16 = v25 - (_QWORD)v14;
    while ( 1 )
    {
      v17 = *(unsigned __int16 *)((char *)v14 + v16);
      if ( *v14 < v17 || *v14 > v17 )
        goto LABEL_15;
      if ( v15 == 1 )
        break;
      --v15;
      ++v14;
    }
  }
  if ( !(_DWORD)v11 )
  {
LABEL_24:
    if ( !a4 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        794LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL);
      __debugbreak();
    }
    return 0;
  }
  v18 = v7 + 4 * v11;
  if ( v12 == 246 )
  {
    v19 = (unsigned __int64)(2 * v13 + 15) >> 2;
    switch ( *(_DWORD *)(v18 + 8) )
    {
      case 1:
        v6 = *(unsigned __int8 *)(v18 + 4 * v19);
        break;
      case 2:
        v6 = *(unsigned __int16 *)(v18 + 4 * v19);
        break;
      case 4:
        v6 = *(unsigned int *)(v18 + 4 * v19);
        break;
      case 8:
        v6 = *(_QWORD *)(v18 + 4 * v19);
        break;
    }
    *a5 = v6;
    return 1;
  }
  v21 = a5;
  if ( v12 == 247 )
  {
    Unchecked = JsonImplementType<__int64>::GetUnchecked(v18);
    *v21 = Unchecked;
    if ( Unchecked < 0x8000000000000000uLL )
      return 1;
LABEL_33:
    *v21 = v6;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  if ( v12 != 248 )
    goto LABEL_33;
  v23 = JsonImplementType<double>::GetUnchecked(v18, v11, 0LL);
  if ( v23 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
    || v23 >= 1.844674407370955e19 )
  {
    goto LABEL_33;
  }
  v24 = 0LL;
  if ( v23 >= 9.223372036854776e18 )
  {
    v23 = v23 - 9.223372036854776e18;
    if ( v23 < 9.223372036854776e18 )
      v24 = 0x8000000000000000uLL;
  }
  *v21 = v24 + (unsigned int)(int)v23;
  return 1;
}
