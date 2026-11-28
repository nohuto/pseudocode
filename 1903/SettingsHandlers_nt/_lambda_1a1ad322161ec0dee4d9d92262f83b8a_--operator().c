/*
 * XREFs of _lambda_1a1ad322161ec0dee4d9d92262f83b8a_::operator() @ 0x18008E054
 * Callers:
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_1a1ad322161ec0dee4d9d92262f83b8a___ @ 0x18008DFF4 (std--for_each_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsign.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?push_back@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAXAEBUSELECTED_INPUT_METHOD_DATA@@@Z @ 0x1801FB8D4 (-push_back@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@.c)
 */

__int64 __fastcall lambda_1a1ad322161ec0dee4d9d92262f83b8a_::operator()(__int64 a1, const unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // eax
  unsigned __int16 v7[256]; // [rsp+20h] [rbp-2C8h] BYREF
  unsigned __int16 v8[88]; // [rsp+220h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v4 = StringCchCopyW(v8, 0x56uLL, *(const unsigned __int16 **)(a1 + 8));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      237LL,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const unsigned __int16 **)a2;
  v5 = StringCchCopyW(v7, 0x100uLL, a2);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      241LL,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x18008E121LL);
  }
  return std::vector<SELECTED_INPUT_METHOD_DATA>::push_back(*(_QWORD *)a1 + 1040LL, v7);
}
