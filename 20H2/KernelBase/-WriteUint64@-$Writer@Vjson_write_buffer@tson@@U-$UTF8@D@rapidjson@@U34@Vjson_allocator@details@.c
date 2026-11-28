/*
 * XREFs of ?WriteUint64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x1800AF9F0
 * Callers:
 *     ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A9FB8 (--$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180089C50 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800B1674 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x1800B1DC0 (-u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteUint64(
        tson::write_buffer **a1,
        rapidjson::internal *a2,
        char *a3)
{
  char *v4; // rax
  char *v5; // rdi
  signed __int64 v6; // rbx
  wil::details::in1diag3 *v7; // rcx
  unsigned __int64 *v8; // r9
  char v9; // cl
  tson::write_buffer *v10; // r8
  unsigned __int64 v12[3]; // [rsp+20h] [rbp-38h] BYREF

  v4 = rapidjson::internal::u64toa(a2, (unsigned __int64)v12, a3);
  v5 = v4;
  v6 = v4 - (char *)v12;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v4 - (char *)v12)
    && !tson::write_buffer::reserve(*a1, v4 - (char *)v12) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
  }
  v8 = v12;
  if ( v12 > (unsigned __int64 *)v5 )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      v9 = *(_BYTE *)v8;
      v8 = (unsigned __int64 *)((char *)v8 + 1);
      v10 = *a1;
      **((_BYTE **)*a1 + 259) = v9;
      ++*((_QWORD *)v10 + 259);
    }
    while ( (char *)v8 - (char *)v12 != v6 );
  }
  return 1;
}
