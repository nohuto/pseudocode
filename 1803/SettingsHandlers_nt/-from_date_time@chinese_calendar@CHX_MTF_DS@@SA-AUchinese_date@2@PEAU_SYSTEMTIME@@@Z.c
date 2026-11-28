/*
 * XREFs of ?from_date_time@chinese_calendar@CHX_MTF_DS@@SA?AUchinese_date@2@PEAU_SYSTEMTIME@@@Z @ 0x180150DD8
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_663327f4e758d1402bc3125afb2df594__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18014F150 (std--_Func_impl_std--_Callable_obj__lambda_663327f4e758d1402bc3125afb2df594__0__std_ea_18014F150.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_6c8d76ff8500d97f171be761cb154296__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18014F230 (std--_Func_impl_std--_Callable_obj__lambda_6c8d76ff8500d97f171be761cb154296__0__std_ea_18014F230.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_84d4220da30b75ea52f177bf1d6a7cf8__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18014F330 (std--_Func_impl_std--_Callable_obj__lambda_84d4220da30b75ea52f177bf1d6a7cf8__0__std_ea_18014F330.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?days_minus@chinese_calendar@CHX_MTF_DS@@SAHPEAU_SYSTEMTIME@@0@Z @ 0x1801508E0 (-days_minus@chinese_calendar@CHX_MTF_DS@@SAHPEAU_SYSTEMTIME@@0@Z.c)
 */

__int64 __fastcall CHX_MTF_DS::chinese_calendar::from_date_time(struct _SYSTEMTIME *a1)
{
  WORD wYear; // ax
  WORD v3; // di
  __int64 v4; // rsi
  __int16 v5; // di
  unsigned __int16 v6; // r9
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // r11
  __int16 v9; // dx
  unsigned __int16 v10; // bx
  __int16 v11; // r8
  unsigned __int16 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-40h]
  struct _SYSTEMTIME v15; // [rsp+28h] [rbp-38h] BYREF
  struct _SYSTEMTIME v16; // [rsp+38h] [rbp-28h] BYREF
  struct _SYSTEMTIME v17; // [rsp+48h] [rbp-18h] BYREF

  v16.wDayOfWeek = 0;
  v17.wDayOfWeek = 0;
  *(_QWORD *)&v16.wHour = 0LL;
  *(_QWORD *)&v17.wHour = 0LL;
  v16.wDay = 19;
  v17.wDay = 28;
  *(_DWORD *)&v16.wYear = 132972;
  *(_DWORD *)&v17.wYear = 67637;
  HIWORD(v14) = 0;
  if ( (int)CHX_MTF_DS::chinese_calendar::days_minus(a1, &v16) >= 0 )
  {
    if ( (int)CHX_MTF_DS::chinese_calendar::days_minus(a1, &v17) <= 0 )
    {
      v15.wHour = a1->wHour;
      v15.wMinute = a1->wMinute;
      v15.wSecond = a1->wSecond;
      v15.wMilliseconds = a1->wMilliseconds;
      wYear = a1->wYear;
      if ( a1->wYear == 2101 )
      {
        v3 = 2100;
      }
      else
      {
        v3 = a1->wYear;
        v15.wYear = a1->wYear;
        v15.wMonth = (WORD)(&CHX_MTF_DS::chinese_year_info)[wYear - 1899 - 3];
        v15.wDay = (WORD)(&CHX_MTF_DS::chinese_year_info)[wYear - 1899 - 2];
        if ( (int)CHX_MTF_DS::chinese_calendar::days_minus(a1, &v15) < 0 )
          --v3;
      }
      v4 = v3;
      v15.wYear = v3;
      LOWORD(v14) = v3;
      v5 = 1;
      WORD1(v14) = 1;
      v15.wMonth = (WORD)(&CHX_MTF_DS::chinese_year_info)[v4 - 1899 - 3];
      v15.wDay = (WORD)(&CHX_MTF_DS::chinese_year_info)[v4 - 1899 - 2];
      v6 = CHX_MTF_DS::chinese_calendar::days_minus(a1, &v15) + 1;
      WORD2(v14) = v6;
      BYTE6(v14) = 0;
      v7 = ((SLOWORD((&CHX_MTF_DS::chinese_year_info)[v4 - 1899 - 1]) >> 15) & 1) + 29;
      v8 = 1;
      v9 = 1;
      v10 = 1;
      v11 = 1;
      if ( v6 > v7 )
      {
        do
        {
          v6 -= v7;
          v8 = ++v5;
          WORD1(v14) = v5;
          WORD2(v14) = v6;
          v9 = v5;
          v7 = (((__int64)(&CHX_MTF_DS::chinese_year_info)[v4 - 1899 - 1] & (0x8000u >> (v5 - 1))) != 0) + 29;
        }
        while ( v6 > v7 );
        v10 = v5;
        v11 = v5;
      }
      v12 = (unsigned __int16)(&CHX_MTF_DS::chinese_year_info)[v4 - 1900];
      if ( v12 )
      {
        if ( v8 == v12 + 1 )
        {
          BYTE6(v14) = 1;
          WORD1(v14) = v9 - 1;
        }
        else if ( v10 > v12 )
        {
          WORD1(v14) = v11 - 1;
        }
      }
    }
    else
    {
      LODWORD(v14) = 788532;
      WORD2(v14) = 29;
    }
  }
  else
  {
    LODWORD(v14) = 67436;
    WORD2(v14) = 1;
  }
  return v14;
}
