/*
 * XREFs of ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1800F08D0
 * Callers:
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18007121C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800722E8 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022E2A0 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C2A4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

void __fastcall UtcJsonEtwReader::GetSchemaTypeInfo(__int64 a1, __m128i *a2, __m128i *a3, char *a4, int a5, int a6)
{
  unsigned __int64 v8; // rbx
  __int64 v9; // rbp
  char v10; // al
  char v11; // cl
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  _WORD *v15; // rax
  char *v16; // rdx
  _WORD *v17; // rdx
  char *v18; // r9
  __int64 v19; // r8
  char v20; // cl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = *a2;
  if ( *(_DWORD *)(a1 + 292) )
  {
LABEL_10:
    *a4 = 5;
    return;
  }
  v8 = a2->m128i_u64[1];
  if ( v8 > 0xB )
  {
    v9 = a2->m128i_i64[0];
    if ( !memcmp_0((const void *)a2->m128i_i64[0], L"UTCReplace_", 0x16uLL) )
    {
      v12 = v8 - 11;
      v13 = -1LL;
      if ( v12 != -1LL )
        v13 = v12;
      a3->m128i_i64[0] = v9 + 22;
      a3->m128i_i64[1] = v13;
      if ( v13 > 0xE && !memcmp_0((const void *)(v9 + 22 + 2 * (v13 - 14)), L"_FromEventData", 0x1CuLL) )
      {
        if ( v13 >= v13 - 14 )
          v13 -= 14LL;
        a3->m128i_i64[1] = v13;
      }
      if ( _mm_srli_si128(*a3, 8).m128i_u64[0] == 14 )
      {
        v14 = 14LL;
        v15 = (_WORD *)a3->m128i_i64[0];
        v16 = (char *)L"AppSessionGuid" - a3->m128i_i64[0];
        while ( *v15 >= *(_WORD *)((char *)v15 + (_QWORD)v16) && *v15 <= *(_WORD *)((char *)v15 + (_QWORD)v16) )
        {
          if ( v14 == 1 )
          {
LABEL_20:
            *a4 = 8;
            return;
          }
          --v14;
          ++v15;
        }
      }
      if ( _mm_srli_si128(*a3, 8).m128i_u64[0] == 15 )
      {
        v17 = (_WORD *)a3->m128i_i64[0];
        v18 = (char *)L"CommandLineHash" - a3->m128i_i64[0];
        v19 = 15LL;
        while ( *v17 >= *(_WORD *)((char *)v17 + (_QWORD)v18) && *v17 <= *(_WORD *)((char *)v17 + (_QWORD)v18) )
        {
          if ( v19 == 1 )
            goto LABEL_13;
          --v19;
          ++v17;
        }
      }
      goto LABEL_11;
    }
  }
  if ( !a5 )
    goto LABEL_11;
  if ( a5 == 8 )
  {
LABEL_13:
    *a4 = 3;
    return;
  }
  if ( a5 != 4 )
  {
    if ( a5 > 300 )
    {
      switch ( a5 )
      {
        case 301:
        case 302:
        case 303:
        case 304:
        case 305:
        case 306:
        case 307:
          goto LABEL_11;
        case 308:
          goto LABEL_10;
        default:
LABEL_50:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x19F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
            (const char *)0x65E);
          __debugbreak();
      }
    }
    if ( a5 != 300 )
    {
      switch ( a5 )
      {
        case 1:
        case 2:
        case 14:
        case 19:
        case 22:
        case 23:
        case 25:
          goto LABEL_11;
        case 3:
        case 5:
        case 7:
          *a4 = 2;
          return;
        case 6:
          v11 = 1;
          if ( a6 != 1 )
            v11 = 3;
          *a4 = v11;
          return;
        case 9:
          *a4 = 4;
          return;
        case 10:
        case 16:
        case 21:
          goto LABEL_10;
        case 11:
        case 12:
          *a4 = 6;
          return;
        case 13:
          *a4 = 7;
          return;
        case 15:
          goto LABEL_20;
        case 17:
        case 18:
          *a4 = 9;
          return;
        case 20:
          v20 = 1;
          if ( a6 != 23 )
            v20 = 3;
          *a4 = v20;
          return;
        default:
          goto LABEL_50;
      }
    }
    goto LABEL_11;
  }
  if ( a6 == 1 )
  {
LABEL_11:
    *a4 = 1;
    return;
  }
  v10 = 3;
  if ( a6 == 13 )
    v10 = 7;
  *a4 = v10;
}
