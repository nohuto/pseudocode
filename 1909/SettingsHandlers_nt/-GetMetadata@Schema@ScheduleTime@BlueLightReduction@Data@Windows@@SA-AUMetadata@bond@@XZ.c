/*
 * XREFs of ?GetMetadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180016F94
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::metadata__ @ 0x1800058C0 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--ScheduleTime--Schema--metadata__.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000AC10 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18000AF50 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18000B460 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Windows::Data::BlueLightReduction::ScheduleTime::Schema::GetMetadata(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r9
  void *v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v3 = std::map<std::string,std::string>::map<std::string,std::string>(v5, a2, a3);
  bond::reflection::MetadataInit(
    Windows::Data::BlueLightReduction::ScheduleTime::Schema::metadata,
    "ScheduleTime",
    "Windows.Data.BlueLightReduction.ScheduleTime",
    (__int64)v3);
  std::map<std::string,std::string>::~map<std::string,std::string>(v5);
  return Windows::Data::BlueLightReduction::ScheduleTime::Schema::metadata;
}
