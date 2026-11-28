/*
 * XREFs of ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1801C3700
 * Callers:
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C277C (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C2948 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1801C2C14 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1801C1AD8 (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1B08 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     EndsWith @ 0x1801C36C0 (EndsWith.c)
 *     StartsWith @ 0x1801C7988 (StartsWith.c)
 */

void __fastcall UtcJsonEtwReader::GetSchemaTypeInfo(__int64 a1, __int64 *a2, __int64 *a3, char *a4, int a5, int a6)
{
  _QWORD *v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  char v12; // al
  char v13; // cl
  bool v14; // zf
  __int128 v15; // [rsp+20h] [rbp-20h] BYREF
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(_OWORD *)a3 = *(_OWORD *)a2;
  if ( !*(_DWORD *)(a1 + 292) )
  {
    *((_QWORD *)&v15 + 1) = 11LL;
    *(_QWORD *)&v15 = L"UTCReplace_";
    if ( (unsigned __int8)StartsWith(a2, &v15) )
    {
      v9 = utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(a2, &v16, 0xBuLL, 0xFFFFFFFFFFFFFFFFuLL);
      *((_QWORD *)&v15 + 1) = 14LL;
      v10 = *(_OWORD *)v9;
      *(_QWORD *)&v15 = L"_FromEventData";
      *(_OWORD *)a3 = v10;
      if ( EndsWith(a3, (__int64)&v15) )
        *(_OWORD *)a3 = *(_OWORD *)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                                     a3,
                                     &v16,
                                     0LL,
                                     a3[1] - 14);
      v11 = *(_OWORD *)a3;
      *((_QWORD *)&v15 + 1) = 14LL;
      *(_QWORD *)&v15 = L"AppSessionGuid";
      v16 = v11;
      if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v16, (__int64)&v15) )
      {
        *((_QWORD *)&v15 + 1) = 15LL;
        *(_QWORD *)&v15 = L"CommandLineHash";
        v16 = v15;
        v15 = v11;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v15, (__int64)&v16) )
        {
LABEL_7:
          v12 = 3;
LABEL_22:
          *a4 = v12;
          return;
        }
        goto LABEL_48;
      }
      goto LABEL_41;
    }
    if ( a5 > 300 )
    {
      if ( a5 == 301 || a5 == 302 || a5 == 303 || a5 == 304 || a5 == 305 || a5 == 306 || a5 == 307 )
        goto LABEL_48;
      if ( a5 != 308 )
        goto LABEL_58;
    }
    else
    {
      if ( a5 == 300 )
        goto LABEL_48;
      if ( a5 > 12 )
      {
        if ( a5 > 19 )
        {
          if ( a5 == 20 )
          {
            v14 = a6 == 23;
            v13 = 1;
            goto LABEL_24;
          }
          if ( a5 != 21 )
          {
            if ( a5 != 22 && a5 != 23 && a5 != 25 )
              goto LABEL_58;
            goto LABEL_48;
          }
        }
        else
        {
          switch ( a5 )
          {
            case 19:
              goto LABEL_48;
            case 13:
              *a4 = 7;
              return;
            case 14:
              goto LABEL_48;
            case 15:
LABEL_41:
              *a4 = 8;
              return;
          }
          if ( a5 != 16 )
          {
            if ( (unsigned int)(a5 - 17) <= 1 )
            {
              *a4 = 9;
              return;
            }
            goto LABEL_58;
          }
        }
      }
      else
      {
        if ( a5 == 12 )
          goto LABEL_31;
        if ( a5 <= 6 )
        {
          if ( a5 != 6 )
          {
            if ( (unsigned int)a5 > 2 )
            {
              switch ( a5 )
              {
                case 3:
                  goto LABEL_18;
                case 4:
                  v13 = 1;
                  if ( a6 != 1 )
                  {
                    v12 = 3;
                    if ( a6 == 13 )
                      v12 = 7;
                    goto LABEL_22;
                  }
                  goto LABEL_26;
                case 5:
LABEL_18:
                  *a4 = 2;
                  return;
              }
LABEL_58:
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                410LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
                (const char *)0x65E);
              __debugbreak();
            }
LABEL_48:
            v13 = 1;
LABEL_26:
            *a4 = v13;
            return;
          }
          v13 = 1;
          v14 = a6 == 1;
LABEL_24:
          if ( !v14 )
            v13 = 3;
          goto LABEL_26;
        }
        switch ( a5 )
        {
          case 7:
            goto LABEL_18;
          case 8:
            goto LABEL_7;
          case 9:
            *a4 = 4;
            return;
        }
        if ( a5 != 10 )
        {
LABEL_31:
          *a4 = 6;
          return;
        }
      }
    }
  }
  *a4 = 5;
}
