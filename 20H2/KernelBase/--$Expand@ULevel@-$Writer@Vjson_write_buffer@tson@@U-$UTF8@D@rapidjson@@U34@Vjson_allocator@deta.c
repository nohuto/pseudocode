/*
 * XREFs of ??$Expand@ULevel@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x18009DCC8
 * Callers:
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800ADAA8 (-StartArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@det.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800ADB10 (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Realloc@json_allocator@details@tson@@QEAAPEAXPEAX_K1@Z @ 0x1800ACBE8 (-Realloc@json_allocator@details@tson@@QEAAPEAXPEAX_K1@Z.c)
 */

char *__fastcall rapidjson::internal::Stack<tson::details::json_allocator>::Expand<rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Level>(
        _QWORD *a1,
        void *a2)
{
  void *v2; // rbp
  void *v4; // rax
  tson::details::json_allocator *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  char *v9; // rax
  char *v10; // rdi
  char *result; // rax
  void *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v2 = 0LL;
  if ( a1[2] )
  {
    v6 = a1[4];
    v2 = (void *)a1[2];
    v5 = (tson::details::json_allocator *)(((unsigned __int64)(v6 - (_QWORD)v2 + 1) >> 1) + v6 - (_QWORD)v2);
  }
  else
  {
    if ( !*a1 )
    {
      v12 = 0LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)1, &v12);
      v4 = v12;
      v2 = (void *)a1[2];
      *a1 = v12;
      a1[1] = v4;
    }
    v5 = (tson::details::json_allocator *)a1[5];
    v6 = a1[4];
  }
  v7 = a1[3];
  v8 = v7 - (_QWORD)v2 + 16;
  if ( (unsigned __int64)v5 >= v8 )
    v8 = (unsigned __int64)v5;
  v9 = (char *)tson::details::json_allocator::Realloc(v5, v2, v6 - (_QWORD)v2, v8);
  a1[2] = v9;
  v10 = &v9[v7 - (_QWORD)v2];
  result = &v9[v8];
  a1[3] = v10;
  a1[4] = result;
  return result;
}
