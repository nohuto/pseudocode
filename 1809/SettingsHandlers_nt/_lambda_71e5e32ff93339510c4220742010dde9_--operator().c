/*
 * XREFs of _lambda_71e5e32ff93339510c4220742010dde9_::operator() @ 0x180079480
 * Callers:
 *     std::for_each_unsigned_short_const_____ptr64_const_____ptr64__lambda_71e5e32ff93339510c4220742010dde9___ @ 0x1800792E4 (std--for_each_unsigned_short_const_____ptr64_const_____ptr64__lambda_71e5e32ff93339510c422074201.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180023D84 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x180028E60 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ??$any_of@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@2@@std@@YA_NV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0V?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@0@@Z @ 0x180079130 (--$any_of@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_traits@G@.c)
 *     ??0?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@QEAA@AEAV01@@Z @ 0x18007934C (--0-$function@$$A6A_NAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z@std@@QE.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall lambda_71e5e32ff93339510c4220742010dde9_::operator()(__int64 a1, LPCWCH *a2)
{
  const WCHAR *StringRawBuffer; // rax
  int result; // eax
  __int64 v6; // rdx
  __int64 (__fastcall **v7)(); // rax
  LPCWCH v8; // rbx
  __int64 v9; // rax
  _BYTE v10[32]; // [rsp+48h] [rbp+7h] BYREF
  _QWORD v11[3]; // [rsp+68h] [rbp+27h] BYREF
  _QWORD *v12; // [rsp+80h] [rbp+3Fh]

  StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)a1, 0LL);
  result = CompareStringOrdinal(StringRawBuffer, -1, *a2, -1, 1);
  if ( result == 2 )
  {
    v12 = 0LL;
    if ( CompareStringOrdinal(*a2, -1, L"ethi", -1, 1) == 2 )
    {
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v11,
        v6);
      v7 = off_180297F38;
    }
    else
    {
      v8 = *a2;
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v11,
        v6);
      v7 = off_180297F70;
      v11[1] = v8;
    }
    v11[0] = v7;
    v12 = v11;
    v9 = std::function<bool (std::wstring &)>::function<bool (std::wstring &)>((__int64)v10, (__int64)v11);
    if ( std::any_of<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::function<bool (std::wstring &)>>(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 88LL),
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 96LL),
           v9) )
    {
      **(_BYTE **)(a1 + 8) = 1;
    }
    return std::function<long (void)>::~function<long (void)>((__int64)v11);
  }
  return result;
}
