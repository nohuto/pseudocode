/*
 * XREFs of ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBW4JsonType@@@Z @ 0x180166968
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180167728 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x180167CE0 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180168224 (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  char v5; // al
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // r10
  const wchar_t *v13; // rcx
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  __int128 v18; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = *(_BYTE *)(a3 + 32);
  if ( v5 )
  {
    v12 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(a3 + 24) )
    {
      *(_QWORD *)&v17 = *(_QWORD *)(a1 + 40);
      DWORD2(v17) = 0;
      *a2 = v17;
    }
    else
    {
      v13 = L"a";
      if ( v5 != 1 )
        v13 = L"m";
      v14 = -1LL;
      *(_QWORD *)&v17 = v13;
      do
        ++v14;
      while ( v13[v14] );
      *((_QWORD *)&v17 + 1) = v14;
      JsonBuilder::AddValue(v12, (unsigned int)&v18, 0, a3, (__int64)&v17, *a5, 0, 0LL);
      v15 = v18;
      *(_OWORD *)(a3 + 16) = v18;
      *a2 = v15;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a4 + 8) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        127LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
        (const char *)a4);
      __debugbreak();
    }
    v10 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(a3 + 24) )
    {
      v11 = a3 + 16;
    }
    else
    {
      *(_QWORD *)&v17 = L"f";
      *((_QWORD *)&v17 + 1) = 1LL;
      JsonBuilder::AddValue(v10, (unsigned int)&v18, 0, a3, (__int64)&v17, 255, 0, 0LL);
      v11 = a3 + 16;
      *(_OWORD *)(a3 + 16) = v18;
      v10 = *(_QWORD *)(a1 + 40);
    }
    JsonBuilder::AddValue(v10, (unsigned int)&v18, 0, v11, a4, *a5, 0, 0LL);
    *a2 = v18;
  }
  return a2;
}
