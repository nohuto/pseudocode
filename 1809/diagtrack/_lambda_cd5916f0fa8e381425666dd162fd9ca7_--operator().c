/*
 * XREFs of _lambda_cd5916f0fa8e381425666dd162fd9ca7_::operator() @ 0x1800986F4
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180099D14 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

__int64 __fastcall lambda_cd5916f0fa8e381425666dd162fd9ca7_::operator()(__int128 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // r11
  _QWORD *v6; // rcx
  _QWORD *v7; // r11
  __int128 v9; // [rsp+20h] [rbp-18h]

  v1 = *((_QWORD *)a1 + 2);
  v3 = *(_QWORD *)(v1 + 176);
  v4 = *(_QWORD *)(v1 + 184);
  while ( 1 )
  {
    if ( v3 == v4 )
      return 0LL;
    v5 = *(_QWORD **)(v3 + 8);
    if ( v5 != *(_QWORD **)(v3 + 16) )
      break;
LABEL_8:
    v3 += 32LL;
  }
  v9 = *a1;
  while ( 1 )
  {
    v6 = v5 + 1;
    if ( v5[4] >= 8uLL )
      v6 = (_QWORD *)*v6;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           (__int64)v6,
           v5[3],
           (unsigned __int16 *)v9,
           *((__int64 *)&v9 + 1)) )
    {
      return *v7;
    }
    v5 = v7 + 10;
    if ( v5 == *(_QWORD **)(v3 + 16) )
      goto LABEL_8;
  }
}
