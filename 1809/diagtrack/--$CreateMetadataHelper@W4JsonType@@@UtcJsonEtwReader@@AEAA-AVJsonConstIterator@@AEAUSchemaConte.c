/*
 * XREFs of ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x1801B9AD8
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BACC8 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1801BB29C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BB9AC (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v5; // r10
  char v10; // al
  int v11; // r9d
  __int128 v12; // xmm0
  const wchar_t *v13; // rcx
  __int64 v14; // rax
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int128 v17; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = *(_QWORD *)(a1 + 40);
  if ( !*(_DWORD *)(a3 + 8) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      140LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
      (const char *)a4);
    __debugbreak();
  }
  v10 = *(_BYTE *)(a3 + 32);
  if ( !v10 )
  {
    if ( !*(_QWORD *)(a4 + 8) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        144LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
        (const char *)a4);
      __debugbreak();
    }
    if ( *(_DWORD *)(a3 + 24) )
    {
      v11 = a3 + 16;
    }
    else
    {
      *(_QWORD *)&v16 = L"f";
      *((_QWORD *)&v16 + 1) = 1LL;
      JsonBuilder::AddValue(v5, (unsigned int)&v17, 0, a3, (__int64)&v16, 255, 0, 0LL);
      v11 = a3 + 16;
      *(_OWORD *)(a3 + 16) = v17;
      v5 = *(_QWORD *)(a1 + 40);
    }
    JsonBuilder::AddValue(v5, (unsigned int)&v17, 0, v11, a4, *a5, 0, 0LL);
    v12 = v17;
LABEL_19:
    *a2 = v12;
    return a2;
  }
  if ( !*(_BYTE *)(a3 + 34) )
  {
    if ( !*(_DWORD *)(a3 + 24) )
    {
      v13 = L"a";
      if ( v10 != 1 )
        v13 = L"m";
      v14 = -1LL;
      *(_QWORD *)&v16 = v13;
      do
        ++v14;
      while ( v13[v14] );
      *((_QWORD *)&v16 + 1) = v14;
      JsonBuilder::AddValue(v5, (unsigned int)&v17, 0, a3, (__int64)&v16, *a5, 0, 0LL);
      *(_OWORD *)(a3 + 16) = v17;
    }
    v12 = *(_OWORD *)(a3 + 16);
    *(_BYTE *)(a3 + 34) = 1;
    goto LABEL_19;
  }
  *(_QWORD *)&v16 = *(_QWORD *)(a1 + 40);
  DWORD2(v16) = 0;
  *a2 = v16;
  return a2;
}
