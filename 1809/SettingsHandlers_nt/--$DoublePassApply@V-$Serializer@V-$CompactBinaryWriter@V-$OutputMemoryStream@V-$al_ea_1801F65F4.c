/*
 * XREFs of ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801F65F4
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801F5740 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801F5740.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x18011469C (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801F5740 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801F5740.c)
 *     ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801F6E8C (--$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V-$Serializer@V-_ea_1801F6E8C.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerActionTriggers>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+28h] [rbp-E0h] BYREF
  __int64 **v8; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-D0h]
  __int64 v10; // [rsp+40h] [rbp-C8h]
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  char v12; // [rsp+50h] [rbp-B8h]
  __int64 *v13; // [rsp+68h] [rbp-A0h] BYREF
  int v14; // [rsp+78h] [rbp-90h]
  int v15; // [rsp+80h] [rbp-88h]
  int v16; // [rsp+84h] [rbp-84h]
  char v17; // [rsp+88h] [rbp-80h] BYREF
  char *v18; // [rsp+188h] [rbp+80h]
  int v19; // [rsp+190h] [rbp+88h]
  int v20; // [rsp+194h] [rbp+8Ch]
  char v21; // [rsp+198h] [rbp+90h] BYREF
  char *v22; // [rsp+298h] [rbp+190h]

  v10 = -2LL;
  v3 = a1;
  LODWORD(v7) = 0;
  v4 = *a1;
  v13 = &v7;
  LOWORD(v14) = *(_WORD *)(v4 + 16);
  v15 = 0;
  v16 = 64;
  v18 = &v17;
  v19 = 0;
  v20 = 64;
  v22 = &v21;
  v8 = &v13;
  LOBYTE(v9) = 0;
  v11 = a2;
  v12 = 0;
  bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionTriggers const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionTriggers const &>>::Read<Windows::Data::Input::RadialControllerActionTriggers::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
    &v11,
    a2,
    &v8);
  v5 = *v3;
  *(_QWORD *)(v5 + 8) = v22;
  v8 = (__int64 **)v5;
  LOBYTE(v3) = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerActionTriggers>(
                 (__int64)v3,
                 a2);
  *(_QWORD *)(v5 + 8) = 0LL;
  bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>((__int64)&v13);
  return (char)v3;
}
