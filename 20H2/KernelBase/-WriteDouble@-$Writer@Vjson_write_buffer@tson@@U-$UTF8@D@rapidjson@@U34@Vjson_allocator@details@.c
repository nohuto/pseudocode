/*
 * XREFs of ?WriteDouble@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z @ 0x1800AF48C
 * Callers:
 *     ?Double@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z @ 0x1800AB548 (-Double@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180089C50 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z @ 0x1800B0818 (-dtoa@internal@rapidjson@@YAPEADNPEADH@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800B1674 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteDouble(
        unsigned int *a1,
        double a2,
        __int64 a3,
        int a4)
{
  char *v6; // rax
  char *v7; // rsi
  signed __int64 v8; // rbx
  wil::details::in1diag3 *v9; // rcx
  char *v10; // r9
  char v11; // cl
  tson::write_buffer *v12; // r8
  _BYTE v13[32]; // [rsp+28h] [rbp-40h] BYREF

  if ( (*(_QWORD *)&a2 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    return 0;
  v6 = rapidjson::internal::dtoa((rapidjson::internal *)0x7FF0000000000000LL, a2, (char *)a1[14], a4);
  v7 = v6;
  v8 = v6 - v13;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 2080LL) - *(_QWORD *)(*(_QWORD *)a1 + 2072LL) < (unsigned __int64)(v6 - v13)
    && !tson::write_buffer::reserve(*(tson::write_buffer **)a1, v6 - v13) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  }
  v10 = v13;
  if ( v13 > v7 )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      v11 = *v10++;
      v12 = *(tson::write_buffer **)a1;
      **(_BYTE **)(*(_QWORD *)a1 + 2072LL) = v11;
      ++*((_QWORD *)v12 + 259);
    }
    while ( v10 - v13 != v8 );
  }
  return 1;
}
