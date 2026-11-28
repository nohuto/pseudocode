/*
 * XREFs of ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x180044584
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800444B4 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800444B4 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@.c)
 *     ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x180112DF0 (--$Write@H@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z.c)
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x18011469C (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x180116AA0 (-LengthBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 *     ?LengthEnd@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x180116B10 (-LengthEnd@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::LunarCalendar>>(
        __int64 *a1,
        _DWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  char v6; // bl
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 *v10; // [rsp+48h] [rbp-C0h] BYREF
  int v11; // [rsp+58h] [rbp-B0h]
  int v12; // [rsp+60h] [rbp-A8h]
  int v13; // [rsp+64h] [rbp-A4h]
  _QWORD v14[33]; // [rsp+68h] [rbp-A0h] BYREF
  int v15; // [rsp+170h] [rbp+68h]
  int v16; // [rsp+174h] [rbp+6Ch]
  char v17; // [rsp+178h] [rbp+70h] BYREF
  char *v18; // [rsp+278h] [rbp+170h]

  v9[1] = -2LL;
  LODWORD(v8) = 0;
  v4 = *a1;
  v10 = &v8;
  LOWORD(v11) = *(_WORD *)(v4 + 16);
  v12 = 0;
  v13 = 64;
  v14[32] = v14;
  v15 = 0;
  v16 = 64;
  v18 = &v17;
  bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin(&v10, &v8);
  if ( dword_1803E8E40 || *a2 != (_DWORD)qword_1803E8E50 )
  {
    ++*(_DWORD *)v10;
    LODWORD(v9[0]) = *a2;
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(&v10, v9);
  }
  ++*(_DWORD *)v10;
  bond::CompactBinaryWriter<bond::OutputCounter>::LengthEnd(&v10, v10);
  v5 = *a1;
  *(_QWORD *)(v5 + 8) = v18;
  v9[0] = v5;
  v6 = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::LunarCalendar>>(
         (__int64)a1,
         (__int64)a2);
  *(_QWORD *)(v5 + 8) = 0LL;
  bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>(&v10);
  return v6;
}
