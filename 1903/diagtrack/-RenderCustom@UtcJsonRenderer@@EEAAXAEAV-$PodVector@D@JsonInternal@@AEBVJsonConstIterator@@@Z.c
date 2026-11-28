/*
 * XREFs of ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180059D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180058C78 (-EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x18005A5A4 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F79C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonRenderer::RenderCustom(__int64 a1, __int64 a2, __int64 a3)
{
  JsonValue *v4; // rcx
  void *v5; // rax
  _QWORD *v6; // rdx
  unsigned int v7[4]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h]
  _QWORD v10[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]
  unsigned __int64 v12; // [rsp+60h] [rbp-10h]

  v9 = -2LL;
  v4 = (JsonValue *)(**(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8));
  if ( *((_BYTE *)v4 + 7) == 1 )
  {
    v5 = JsonValue::Data(v4, v7);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v8,
      (__int64)v5,
      v7[0]);
    v11 = 0LL;
    v12 = 15LL;
    LOBYTE(v10[0]) = 0;
    Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A((__int64)&v8, (__int64)v10);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL);
    v6 = v10;
    if ( v12 >= 0x10 )
      v6 = (_QWORD *)v10[0];
    JsonInternal::PodVector<char>::append(a2, v6, (unsigned int)v11);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL);
    std::string::_Tidy_deallocate((__int64)v10);
  }
}
