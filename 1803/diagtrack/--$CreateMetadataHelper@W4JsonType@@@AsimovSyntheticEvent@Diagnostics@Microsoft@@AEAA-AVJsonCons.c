/*
 * XREFs of ??$CreateMetadataHelper@W4JsonType@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18015CF5C
 * Callers:
 *     ?CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@VJsonObjectType@23@@Z @ 0x18015E6EC (-CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@1.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<enum JsonType>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  char v5; // al
  int v9; // r14d
  int v10; // r9d
  int v11; // r10d
  const wchar_t *v12; // rcx
  __int64 v13; // rax
  __int128 v14; // xmm1
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int128 v17; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = *(_BYTE *)(a3 + 48);
  if ( v5 )
  {
    v11 = a1 + 8;
    if ( *(_DWORD *)(a3 + 40) )
    {
      *(_QWORD *)&v16 = a1 + 8;
      DWORD2(v16) = 0;
      *a2 = v16;
    }
    else
    {
      v12 = L"a";
      if ( v5 != 1 )
        v12 = L"m";
      v13 = -1LL;
      *(_QWORD *)&v16 = v12;
      do
        ++v13;
      while ( v12[v13] );
      *((_QWORD *)&v16 + 1) = v13;
      JsonBuilder::AddValue(v11, (unsigned int)&v17, 0, a3 + 16, (__int64)&v16, *a5, 0, 0LL);
      v14 = v17;
      *(_OWORD *)(a3 + 32) = v17;
      *a2 = v14;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a4 + 8) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        207LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovSyntheticEvent.h",
        (const char *)a4);
      __debugbreak();
    }
    v9 = a1 + 8;
    if ( *(_DWORD *)(a3 + 40) )
    {
      v10 = a3 + 32;
    }
    else
    {
      *(_QWORD *)&v16 = L"f";
      *((_QWORD *)&v16 + 1) = 1LL;
      JsonBuilder::AddValue(a1 + 8, (unsigned int)&v17, 0, a3 + 16, (__int64)&v16, 255, 0, 0LL);
      v10 = a3 + 32;
      *(_OWORD *)(a3 + 32) = v17;
    }
    JsonBuilder::AddValue(v9, (unsigned int)&v17, 0, v10, a4, *a5, 0, 0LL);
    *a2 = v17;
  }
  return a2;
}
