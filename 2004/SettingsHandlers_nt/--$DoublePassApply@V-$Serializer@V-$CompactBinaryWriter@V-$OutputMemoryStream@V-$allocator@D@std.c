/*
 * XREFs of ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800EBDC4
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800EBA58 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@.c)
 * Callees:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800EBA58 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@.c)
 *     ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z @ 0x1800EC240 (-push@-$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z.c)
 *     ?End@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ @ 0x1800EC64C (-End@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::LunarCalendar>>(
        __int64 ***a1,
        int *a2)
{
  __int64 **v4; // rax
  int v5; // r8d
  unsigned int v6; // ecx
  int v7; // eax
  __int64 **v8; // rbx
  char v9; // di
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  __int64 **v12; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-D0h]
  __int64 v14; // [rsp+40h] [rbp-C8h]
  __int64 *v15; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+58h] [rbp-B0h]
  _DWORD v17[2]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v18[256]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v19; // [rsp+168h] [rbp+60h]
  _DWORD v20[2]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v21[256]; // [rsp+178h] [rbp+70h] BYREF
  __int64 *v22; // [rsp+278h] [rbp+170h]

  v14 = -2LL;
  LODWORD(v11) = 0;
  v4 = *a1;
  v15 = &v11;
  LOWORD(v16) = *((_WORD *)v4 + 8);
  v17[0] = 0;
  v17[1] = 64;
  v19 = v18;
  v20[0] = 0;
  v20[1] = 64;
  v22 = (__int64 *)v21;
  v12 = &v15;
  LOBYTE(v13) = 0;
  bond::detail::SimpleArray<unsigned int,64>::push(v17, 0LL);
  bond::detail::SimpleArray<unsigned int,64>::push(v20, (unsigned int)v11);
  if ( dword_1803A2300 || *a2 != (_DWORD)qword_1803A2310 )
  {
    v5 = ++*(_DWORD *)v15;
    if ( ((2 * *a2) ^ (unsigned int)((unsigned __int64)*a2 >> 31)) >> 7 )
    {
      if ( ((2 * *a2) ^ (unsigned int)((unsigned __int64)*a2 >> 31)) >> 14 )
      {
        v6 = ((2 * *a2) ^ (unsigned int)((unsigned __int64)*a2 >> 31)) >> 21;
        if ( v6 )
          v7 = v5 + 5 - (v6 < 0x80);
        else
          v7 = v5 + 3;
      }
      else
      {
        v7 = v5 + 2;
      }
    }
    else
    {
      v7 = v5 + 1;
    }
    *(_DWORD *)v15 = v7;
  }
  bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::End(&v12);
  v8 = *a1;
  v8[1] = v22;
  v12 = v8;
  v9 = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::LunarCalendar>>(
         (__int64)a1,
         a2);
  v8[1] = 0LL;
  if ( v22 != (__int64 *)v21 )
    operator delete[](v22);
  if ( v19 != v18 )
    operator delete[](v19);
  return v9;
}
