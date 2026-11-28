/*
 * XREFs of ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x1800689B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180067B8C (-EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180069124 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801EF934 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonRenderer::RenderCustom(__int64 a1, __int64 a2, __int64 a3)
{
  JsonValue *v4; // rcx
  void *v5; // rax
  _QWORD *v6; // rdx
  unsigned int v7[4]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h]
  unsigned __int64 v11; // [rsp+60h] [rbp-10h]

  v8[2] = -2LL;
  v4 = (JsonValue *)(**(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8));
  if ( *((_BYTE *)v4 + 7) == 1 )
  {
    v5 = JsonValue::Data(v4, v7);
    v8[0] = v7[0];
    v8[1] = v5;
    if ( !v5 && v7[0] )
    {
      _o_terminate(v7[0]);
      __debugbreak();
    }
    v10 = 0LL;
    v11 = 15LL;
    LOBYTE(v9[0]) = 0;
    Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A((__int64)v8, (__int64)v9);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL);
    v6 = v9;
    if ( v11 >= 0x10 )
      v6 = (_QWORD *)v9[0];
    JsonInternal::PodVector<char>::append(a2, v6, (unsigned int)v10);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL);
    std::string::_Tidy_deallocate((__int64)v9);
  }
}
