/*
 * XREFs of ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x1800991B0
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800920F0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009AA20 (-ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009AD00 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180093E30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        _DWORD *a5)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rax
  __int64 i; // rdx
  int v10; // ebx
  unsigned __int16 *v11; // r10
  __int64 v12; // rax
  __int64 v13; // rdi
  unsigned __int16 v14; // r11
  __int64 v15; // rcx
  __int64 Unchecked; // rcx
  char v17; // dl
  double v19; // xmm0_8
  int v20[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v20 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_25;
  v6 = *a1;
  if ( *(_BYTE *)(v6 + 4 * v5 + 7) < 0xFEu )
    goto LABEL_25;
  v7 = *(_DWORD *)(v6 + 4 * v5 + 8);
  v8 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v6 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_25;
  for ( i = *(unsigned int *)(v6 + 4 * v8); ; i = *(unsigned int *)(v6 + 4LL * (unsigned int)i) )
  {
    v10 = *(unsigned __int8 *)(v6 + 4LL * (unsigned int)i + 7);
    if ( (_BYTE)v10 == 0xFD )
      goto LABEL_15;
    v11 = (unsigned __int16 *)(v6 + 12 + 4LL * (unsigned int)i);
    if ( (*(_DWORD *)(v6 + 4LL * (unsigned int)i + 4) & 0xFFFFFF) != *(_QWORD *)&v20[2] )
      goto LABEL_15;
    v12 = *(_QWORD *)&v20[2];
    if ( !*(_QWORD *)&v20[2] )
      break;
    v13 = *(_QWORD *)v20 - (_QWORD)v11;
    while ( 1 )
    {
      v14 = *(unsigned __int16 *)((char *)v11 + v13);
      if ( *v11 < v14 || *v11 > v14 )
        break;
      if ( v12 == 1 )
        goto LABEL_17;
      --v12;
      ++v11;
    }
LABEL_15:
    if ( (_DWORD)i == v7 )
      goto LABEL_25;
  }
LABEL_17:
  if ( !(_DWORD)i )
  {
LABEL_25:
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
  v15 = v6 + 4LL * (unsigned int)i;
  if ( v10 == 246 )
  {
    Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v15);
    if ( Unchecked < 0 )
      goto LABEL_34;
LABEL_21:
    if ( (unsigned __int64)(Unchecked + 0x80000000LL) > 0xFFFFFFFF )
      goto LABEL_34;
    v17 = 1;
  }
  else
  {
    if ( v10 == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v15, i, (unsigned int)i);
      goto LABEL_21;
    }
    if ( v10 == 248 )
    {
      v19 = JsonImplementType<double>::GetUnchecked(v15, i, (unsigned int)i);
      if ( v19 >= -9.223372036854776e18 && v19 < 9.223372036854776e18 )
      {
        Unchecked = (unsigned int)(int)v19;
        goto LABEL_21;
      }
    }
LABEL_34:
    v17 = 0;
    LODWORD(Unchecked) = 0;
  }
  *a5 = Unchecked;
  if ( !v17 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  return 1;
}
