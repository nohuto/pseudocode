/*
 * XREFs of ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1801BC5C0
 * Callers:
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BA868 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BACC8 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1801BB29C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1801B992C (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801B995C (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     EndsWith @ 0x1801BC4D8 (EndsWith.c)
 *     StartsWith @ 0x1801C0C08 (StartsWith.c)
 */

const wchar_t *__fastcall UtcJsonEtwReader::GetSchemaTypeInfo(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        _OWORD *a4,
        _BYTE *a5,
        int a6,
        int a7)
{
  const wchar_t *result; // rax
  _QWORD *v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  bool v14; // zf
  _BYTE *v15; // rax
  _BYTE *v16; // rax
  __int128 v17; // [rsp+20h] [rbp-20h] BYREF
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(_OWORD *)a3 = *(_OWORD *)a2;
  if ( *(_DWORD *)(a1 + 332) )
  {
    *((_QWORD *)&v17 + 1) = 6LL;
    *a5 = 5;
    result = L"uint64";
    *(_QWORD *)&v17 = L"uint64";
    *a4 = v17;
    return result;
  }
  *((_QWORD *)&v17 + 1) = 11LL;
  *(_QWORD *)&v17 = L"UTCReplace_";
  if ( (unsigned __int8)StartsWith(a2, &v17) )
  {
    v11 = utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(a2, &v18, 0xBuLL, 0xFFFFFFFFFFFFFFFFuLL);
    *((_QWORD *)&v17 + 1) = 14LL;
    v12 = *(_OWORD *)v11;
    *(_QWORD *)&v17 = L"_FromEventData";
    *(_OWORD *)a3 = v12;
    if ( EndsWith(a3, (__int64)&v17) )
      *(_OWORD *)a3 = *(_OWORD *)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                                   a3,
                                   &v18,
                                   0LL,
                                   a3[1] - 14);
    v13 = *(_OWORD *)a3;
    *((_QWORD *)&v17 + 1) = 14LL;
    *(_QWORD *)&v17 = L"AppSessionGuid";
    v18 = v13;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v18, (__int64)&v17) )
      goto LABEL_7;
    *((_QWORD *)&v17 + 1) = 15LL;
    *(_QWORD *)&v17 = L"CommandLineHash";
    v18 = v17;
    v17 = v13;
    v14 = !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v17, (__int64)&v18);
    v15 = a5;
    if ( !v14 )
    {
      *a5 = 3;
      result = L"uint32";
LABEL_74:
      *((_QWORD *)&v17 + 1) = 6LL;
      goto LABEL_75;
    }
    goto LABEL_72;
  }
  if ( a6 > 300 )
  {
    switch ( a6 )
    {
      case 301:
        goto LABEL_73;
      case 302:
        goto LABEL_71;
      case 303:
        goto LABEL_73;
      case 304:
        goto LABEL_71;
      case 305:
        goto LABEL_73;
      case 306:
        goto LABEL_71;
      case 307:
        goto LABEL_73;
    }
    if ( a6 != 308 )
      goto LABEL_69;
LABEL_70:
    *a5 = 5;
    result = L"size_t";
    goto LABEL_74;
  }
  if ( a6 == 300 )
    goto LABEL_71;
  if ( a6 <= 12 )
  {
    if ( a6 == 12 )
    {
      *a5 = 6;
      result = L"double";
      goto LABEL_74;
    }
    if ( a6 <= 6 )
    {
      if ( a6 == 6 )
      {
        v15 = a5;
        if ( a7 != 1 )
        {
          *a5 = 3;
          result = L"uint16";
          goto LABEL_74;
        }
LABEL_72:
        *v15 = 1;
        result = L"wstring";
        *((_QWORD *)&v17 + 1) = 7LL;
        goto LABEL_75;
      }
      if ( !a6 )
      {
        *((_QWORD *)&v17 + 1) = 0LL;
        *a5 = 1;
        result = (const wchar_t *)&pwsz;
        goto LABEL_75;
      }
      if ( a6 != 1 )
      {
        if ( a6 != 2 )
        {
          if ( a6 == 3 )
          {
            *a5 = 2;
            result = L"int8";
            goto LABEL_8;
          }
          if ( a6 != 4 )
          {
            if ( a6 == 5 )
            {
              *a5 = 2;
              result = L"int16";
LABEL_24:
              *((_QWORD *)&v17 + 1) = 5LL;
              goto LABEL_75;
            }
LABEL_69:
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              440LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
              (const char *)0x65E);
            __debugbreak();
          }
          if ( a7 != 1 )
          {
            v16 = a5;
            if ( a7 != 13 )
            {
              *a5 = 3;
              result = L"uint8";
              goto LABEL_24;
            }
LABEL_27:
            *v16 = 7;
            result = L"bool";
            goto LABEL_8;
          }
        }
LABEL_73:
        *a5 = 1;
        result = L"string";
        goto LABEL_74;
      }
LABEL_71:
      v15 = a5;
      goto LABEL_72;
    }
    switch ( a6 )
    {
      case 7:
        *a5 = 2;
        result = L"int32";
        goto LABEL_24;
      case 8:
        *a5 = 3;
        result = L"uint32";
        goto LABEL_74;
      case 9:
        *a5 = 4;
        result = L"int64";
        goto LABEL_24;
    }
    if ( a6 != 10 )
    {
      *a5 = 6;
      result = L"float";
      goto LABEL_24;
    }
LABEL_57:
    *a5 = 5;
    result = L"uint64";
    goto LABEL_74;
  }
  if ( a6 > 19 )
  {
    switch ( a6 )
    {
      case 20:
        *((_QWORD *)&v17 + 1) = 6LL;
        if ( a7 == 23 )
        {
          *a5 = 1;
          result = L"string";
        }
        else
        {
          *a5 = 3;
          result = L"uint32";
        }
        goto LABEL_75;
      case 21:
        goto LABEL_57;
      case 22:
        goto LABEL_71;
      case 23:
        goto LABEL_73;
    }
    if ( a6 != 25 )
      goto LABEL_69;
LABEL_56:
    *a5 = 1;
    result = L"binary";
    goto LABEL_74;
  }
  switch ( a6 )
  {
    case 19:
      goto LABEL_73;
    case 13:
      v16 = a5;
      goto LABEL_27;
    case 14:
      goto LABEL_56;
  }
  if ( a6 != 15 )
  {
    if ( a6 != 16 )
    {
      if ( (unsigned int)(a6 - 17) <= 1 )
      {
        *((_QWORD *)&v17 + 1) = 8LL;
        *a5 = 9;
        result = L"DateTime";
        goto LABEL_75;
      }
      goto LABEL_69;
    }
    goto LABEL_70;
  }
LABEL_7:
  *a5 = 8;
  result = L"GUID";
LABEL_8:
  *((_QWORD *)&v17 + 1) = 4LL;
LABEL_75:
  *(_QWORD *)&v17 = result;
  *a4 = v17;
  return result;
}
