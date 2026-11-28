/*
 * XREFs of ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180056428
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180058844 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0$$CBW4byte@gsl@@$07X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEBV?$span@$$CBW4byte@gsl@@$07@1@@Z @ 0x180055100 (--$-0$$CBW4byte@gsl@@$07X@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@AEBV-$span@$$CBW4byte@gsl@@$07@1.c)
 *     ??$bytes_to_value@_K@gslp@@YAAEB_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18005577C (--$bytes_to_value@_K@gslp@@YAAEB_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x18005A6D8 (-set@-$bitset@$07@std@@QEAAAEAV12@_K_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEventFlags(_BYTE *a1, int a2, __m128i *a3, const char *a4)
{
  __m128i *v4; // r12
  char v7; // r15
  int v8; // ecx
  char v9; // r15
  int v10; // ecx
  char v11; // r14
  char v12; // al
  bool v13; // bl
  bool v14; // di
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 *v18; // rax
  __m128i v19; // xmm0
  __int64 v21[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v24[3]; // [rsp+70h] [rbp-10h] BYREF
  int v25; // [rsp+73h] [rbp-Dh]
  char v26; // [rsp+77h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = a3;
  if ( !a1[268] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      994LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
    __debugbreak();
  }
  if ( !a1[270] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      995LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
    __debugbreak();
  }
  v7 = a1[269];
  v8 = (char)a1[271];
  v9 = v7 + 1;
  if ( v8 )
  {
    v10 = v8 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          871LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8000FFFFLL);
        __debugbreak();
      }
      v11 = 2;
    }
    else
    {
      v11 = 3;
    }
  }
  else
  {
    v11 = 1;
  }
  v12 = a1[272];
  v13 = v12 == 2;
  v14 = v12 == 1;
  LOBYTE(a3) = a1[572] & 1;
  LODWORD(v21[0]) = 0;
  std::bitset<8>::set(v21, 3LL, a3);
  LOBYTE(v15) = (a1[572] & 2) != 0;
  std::bitset<8>::set(v21, 4LL, v15);
  LOBYTE(v16) = v13;
  std::bitset<8>::set(v21, 5LL, v16);
  LOBYTE(v17) = v14;
  std::bitset<8>::set(v21, 6LL, v17);
  v24[2] = v21[0];
  v24[0] = v9;
  v25 = 0;
  v26 = 0;
  v21[0] = (__int64)v24;
  v24[1] = v11;
  v22 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(v23, v21);
  v18 = (__int64 *)gslp::bytes_to_value<unsigned __int64>(&v22);
  v19 = *v4;
  *(_QWORD *)&v22 = v4->m128i_i64[0];
  v21[0] = *v18;
  *((_QWORD *)&v22 + 1) = _mm_srli_si128(v19, 8).m128i_u64[0];
  return JsonBuilder::AddValue((int)a1 + 8, (unsigned int)v23, 0, a2, (__int64)&v22, 246, 8, (__int64)v21);
}
