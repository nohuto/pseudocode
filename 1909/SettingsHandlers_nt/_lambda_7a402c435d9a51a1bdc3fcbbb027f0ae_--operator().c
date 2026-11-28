/*
 * XREFs of _lambda_7a402c435d9a51a1bdc3fcbbb027f0ae_::operator() @ 0x18008CF18
 * Callers:
 *     ?IsImeLocaleRegionalVariantOnUserList@CLanguagesHubData@@QEAAJPEBGPEA_NPEAG@Z @ 0x18008D598 (-IsImeLocaleRegionalVariantOnUserList@CLanguagesHubData@@QEAAJPEBGPEA_NPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x1800252F4 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18002B310 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0V?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@0@@Z @ 0x18008CC1C (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_traits@G.c)
 *     ??0?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@QEAA@AEAV01@@Z @ 0x18008CCD4 (--0-$function@$$A6A_NAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z@std@@QE.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall lambda_7a402c435d9a51a1bdc3fcbbb027f0ae_::operator()(__int64 a1, LPCWCH *a2)
{
  const WCHAR *StringRawBuffer; // rax
  int result; // eax
  __int64 v6; // rdx
  __int64 (__fastcall **v7)(); // rax
  LPCWCH v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  const unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // rcx
  _QWORD v13[2]; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp+7h] BYREF
  _QWORD v15[3]; // [rsp+68h] [rbp+27h] BYREF
  _QWORD *v16; // [rsp+80h] [rbp+3Fh]

  v13[1] = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)a1, 0LL);
  result = CompareStringOrdinal(StringRawBuffer, -1, *a2, -1, 1);
  if ( result == 2 )
  {
    v16 = 0LL;
    if ( CompareStringOrdinal(*a2, -1, L"ethi", -1, 1) == 2 )
    {
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v15,
        v6);
      v7 = off_18024EBC0;
    }
    else
    {
      v8 = *a2;
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v15,
        v6);
      v7 = off_18024EBF8;
      v15[1] = v8;
    }
    v15[0] = v7;
    v16 = v15;
    v9 = *(_QWORD *)(a1 + 24);
    v10 = std::function<bool (std::wstring &)>::function<bool (std::wstring &)>((__int64)v14, (__int64)v15);
    std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::function<bool (std::wstring &)>>(
      v13,
      *(_QWORD *)(v9 + 40),
      *(_QWORD *)(v9 + 48),
      v10);
    v11 = (const unsigned __int16 *)v13[0];
    if ( v13[0] != *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL) )
    {
      **(_BYTE **)(a1 + 8) = 1;
      v12 = **(unsigned __int16 ***)(a1 + 16);
      if ( v12 )
      {
        if ( *((_QWORD *)v11 + 3) >= 8uLL )
          v11 = *(const unsigned __int16 **)v11;
        StringCchCopyW(v12, 0x80uLL, v11);
      }
    }
    return std::function<long (void)>::~function<long (void)>((__int64)v15);
  }
  return result;
}
