/*
 * XREFs of ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x180263F38
 * Callers:
 *     _lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator() @ 0x18025ABB8 (_lambda_5bfda6874bc41b40436779ddb0d98d7b_--operator().c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18010E638 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x1802588BC (--0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _BYTE *v5; // rbx
  __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (*a1 & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x226,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x227,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  if ( !a1[152] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x228,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  a1[152] = 0;
  v5 = a1 + 8;
  Windows::Data::Input::RadialControllerSettings::RadialControllerSettings(a2, (__int64)(a1 + 8));
  *(_QWORD *)(a2 + 120) = *((_QWORD *)v5 + 15);
  v6 = *((_QWORD *)v5 + 16);
  *((_QWORD *)v5 + 16) = 0LL;
  *(_QWORD *)(a2 + 128) = v6;
  *(_BYTE *)(a2 + 136) = v5[136];
  *(_BYTE *)(a2 + 137) = v5[137];
  *(_BYTE *)(a2 + 138) = v5[138];
  return a2;
}
