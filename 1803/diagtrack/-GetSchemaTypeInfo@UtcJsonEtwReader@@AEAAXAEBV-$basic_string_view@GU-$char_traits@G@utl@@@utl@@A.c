/*
 * XREFs of ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@AEAPEBGAEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180168DC8
 * Callers:
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801672C4 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180167728 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x180167CE0 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800B63E0 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     StartsWith @ 0x18016D1E0 (StartsWith.c)
 *     EndsWith @ 0x180196CA0 (EndsWith.c)
 */

wchar_t *__fastcall UtcJsonEtwReader::GetSchemaTypeInfo(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        wchar_t *a5,
        int a6,
        int a7)
{
  wchar_t *result; // rax
  _QWORD *v11; // rax
  int v12; // r8d
  __int64 v13; // rsi
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  const wchar_t *v16; // rdx
  char v17; // cl
  const wchar_t *v18; // rax
  bool v19; // zf
  __int128 v20; // [rsp+20h] [rbp-20h] BYREF
  __int128 v21; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(_OWORD *)a3 = *(_OWORD *)a2;
  if ( *(_DWORD *)(a1 + 316) )
  {
    *(_BYTE *)a5 = 5;
    result = L"uint64";
    *a4 = L"uint64";
    return result;
  }
  *((_QWORD *)&v20 + 1) = 11LL;
  *(_QWORD *)&v20 = L"UTCReplace_";
  if ( (unsigned __int8)StartsWith(a2, &v20) )
  {
    v11 = utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
            a2,
            &v21,
            0xBuLL,
            0xFFFFFFFFFFFFFFFFuLL);
    v13 = (unsigned int)(v12 + 3);
    *((_QWORD *)&v20 + 1) = v13;
    v14 = *(_OWORD *)v11;
    *(_QWORD *)&v20 = L"_FromEventData";
    *(_OWORD *)a3 = v14;
    if ( (unsigned __int8)EndsWith(a3, &v20) )
      *(_OWORD *)a3 = *(_OWORD *)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                                   a3,
                                   &v21,
                                   0LL,
                                   a3[1] - 14);
    v15 = *(_OWORD *)a3;
    *((_QWORD *)&v20 + 1) = v13;
    *(_QWORD *)&v20 = L"AppSessionGuid";
    v21 = v15;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v21, (__int64)&v20) )
    {
LABEL_7:
      *(_BYTE *)a5 = 8;
      result = L"GUID";
LABEL_8:
      *a4 = result;
      return result;
    }
    *((_QWORD *)&v20 + 1) = 15LL;
    *(_QWORD *)&v20 = L"CommandLineHash";
    v21 = v20;
    v20 = v15;
    v19 = !utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v20, (__int64)&v21);
    result = a5;
    if ( !v19 )
    {
LABEL_10:
      *(_BYTE *)result = 3;
      result = L"uint32";
      goto LABEL_8;
    }
    v16 = L"wstring";
    goto LABEL_73;
  }
  if ( a6 > 300 )
  {
    if ( a6 == 301 )
      goto LABEL_71;
    if ( a6 != 302 )
    {
      if ( a6 == 303 )
        goto LABEL_71;
      if ( a6 != 304 )
      {
        if ( a6 == 305 )
          goto LABEL_71;
        if ( a6 != 306 )
        {
          if ( a6 == 307 )
            goto LABEL_71;
          if ( a6 != 308 )
            goto LABEL_68;
          goto LABEL_69;
        }
      }
    }
LABEL_70:
    v16 = L"wstring";
LABEL_72:
    result = a5;
LABEL_73:
    v17 = 1;
    goto LABEL_74;
  }
  if ( a6 == 300 )
    goto LABEL_70;
  if ( a6 > 10 )
  {
    if ( a6 > 16 )
    {
      if ( a6 <= 18 )
      {
        *(_BYTE *)a5 = 9;
        result = L"DateTime";
        goto LABEL_8;
      }
      if ( a6 == 19 )
        goto LABEL_71;
      if ( a6 == 20 )
      {
        v19 = a7 == 23;
        v18 = L"uint32";
        v16 = L"string";
        v17 = 1;
LABEL_38:
        if ( !v19 )
          v16 = v18;
        result = a5;
        if ( !v19 )
          v17 = 3;
        goto LABEL_74;
      }
      if ( a6 != 21 )
        goto LABEL_68;
LABEL_57:
      *(_BYTE *)a5 = 5;
      result = L"uint64";
      goto LABEL_8;
    }
    if ( a6 != 16 )
    {
      if ( a6 == 11 )
      {
        *(_BYTE *)a5 = 6;
        result = (wchar_t *)L"float";
        goto LABEL_8;
      }
      if ( a6 == 12 )
      {
        *(_BYTE *)a5 = 6;
        result = (wchar_t *)L"double";
        goto LABEL_8;
      }
      if ( a6 != 13 )
      {
        if ( a6 == 14 )
        {
          *(_BYTE *)a5 = 1;
          result = L"binary";
          goto LABEL_8;
        }
        goto LABEL_7;
      }
      result = a5;
      goto LABEL_26;
    }
LABEL_69:
    *(_BYTE *)a5 = 5;
    result = L"size_t";
    goto LABEL_8;
  }
  if ( a6 == 10 )
    goto LABEL_57;
  if ( a6 > 5 )
  {
    if ( a6 != 6 )
    {
      if ( a6 == 7 )
      {
        *(_BYTE *)a5 = 2;
        result = L"int32";
        goto LABEL_8;
      }
      if ( a6 != 8 )
      {
        *(_BYTE *)a5 = 4;
        result = L"int64";
        goto LABEL_8;
      }
      result = a5;
      goto LABEL_10;
    }
    v17 = 1;
    v18 = L"uint16";
    v19 = a7 == 1;
    v16 = L"wstring";
    goto LABEL_38;
  }
  switch ( a6 )
  {
    case 5:
      *(_BYTE *)a5 = 2;
      result = (wchar_t *)L"int16";
      goto LABEL_8;
    case 0:
      *(_BYTE *)a5 = 1;
      result = (wchar_t *)&pwsz;
      goto LABEL_8;
    case 1:
      goto LABEL_70;
    case 2:
LABEL_71:
      v16 = L"string";
      goto LABEL_72;
  }
  v17 = a6 - 3;
  if ( a6 == 3 )
  {
    *(_BYTE *)a5 = 2;
    result = (wchar_t *)L"int8";
    goto LABEL_8;
  }
  if ( a6 != 4 )
  {
LABEL_68:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      412LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x65E);
    __debugbreak();
  }
  result = a5;
  if ( a7 == 1 )
  {
    v16 = L"string";
LABEL_74:
    *(_BYTE *)result = v17;
    goto LABEL_75;
  }
  if ( a7 != 13 )
  {
    v16 = L"uint8";
    *(_BYTE *)a5 = 3;
    goto LABEL_75;
  }
LABEL_26:
  *(_BYTE *)result = 7;
  v16 = (const wchar_t *)L"bool";
LABEL_75:
  *a4 = v16;
  return result;
}
