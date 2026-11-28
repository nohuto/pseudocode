/*
 * XREFs of _lambda_394b701e262e5c386f559d22aa7cf97f_::operator() @ 0x18008EF8C
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009086C (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

__int64 __fastcall lambda_394b701e262e5c386f559d22aa7cf97f_::operator()(__int128 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 *v5; // rbx
  char *v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-18h]

  v1 = *((_QWORD *)a1 + 2);
  v3 = *(_QWORD *)(v1 + 176);
  v4 = *(_QWORD *)(v1 + 184);
  while ( 1 )
  {
    if ( v3 == v4 )
      return 0LL;
    v5 = *(__int64 **)(v3 + 8);
    if ( v5 != *(__int64 **)(v3 + 16) )
      break;
LABEL_8:
    v3 += 32LL;
  }
  v8 = *a1;
  while ( 1 )
  {
    v6 = (char *)(v5 + 1);
    if ( (unsigned __int64)v5[4] >= 8 )
      v6 = *(char **)v6;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v6, v5[3], (char *)v8, *((__int64 *)&v8 + 1)) )
      return *v5;
    v5 += 10;
    if ( v5 == *(__int64 **)(v3 + 16) )
      goto LABEL_8;
  }
}
