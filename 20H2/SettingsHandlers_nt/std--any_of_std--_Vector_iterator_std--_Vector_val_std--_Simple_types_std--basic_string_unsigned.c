/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_46f4466cee3b181d9d1b61b23c1dafe8___ @ 0x1801EDE9C
 * Callers:
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801EDCD0 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180035AF8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062120 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801ED870 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18023DEA0 (IsWGIGetInputMethodDescriptionPresent.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_46f4466cee3b181d9d1b61b23c1dafe8___(
        __int64 *a1,
        __int64 *a2,
        int *a3)
{
  __int64 *v5; // r14
  char v6; // r12
  __int64 v7; // rcx
  int InstalledInputMethodsList; // eax
  __int64 i; // r15
  const WCHAR *v10; // r13
  const WCHAR *v11; // rsi
  __int64 v12; // r13
  signed int v13; // esi
  PCWSTR StringRawBuffer; // rax
  signed int LastError; // eax
  bool v16; // si
  unsigned int v17; // esi
  HSTRING string; // [rsp+28h] [rbp-49h] BYREF
  __int128 v20; // [rsp+30h] [rbp-41h] BYREF
  __int64 v21; // [rsp+40h] [rbp-31h]
  __int64 v22; // [rsp+48h] [rbp-29h]
  __int64 v23; // [rsp+50h] [rbp-21h]
  __int64 v24[4]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v25[4]; // [rsp+78h] [rbp+7h] BYREF

  v23 = -2LL;
  v5 = a1;
  if ( a1 == a2 )
    return 0;
  v6 = 1;
  while ( 1 )
  {
    v20 = 0LL;
    v21 = 0LL;
    if ( (unsigned __int64)v5[3] < 8 )
      v7 = (__int64)v5;
    else
      v7 = *v5;
    InstalledInputMethodsList = GetInstalledInputMethodsList(v7, (__int64 *)&v20);
    *a3 = InstalledInputMethodsList;
    if ( InstalledInputMethodsList >= 0 )
    {
      for ( i = v20; i != *((_QWORD *)&v20 + 1); i += 32LL )
      {
        string = 0LL;
        if ( (unsigned __int64)v5[3] < 8 )
          v10 = (const WCHAR *)v5;
        else
          v10 = (const WCHAR *)*v5;
        if ( *(_QWORD *)(i + 24) < 8uLL )
          v11 = (const WCHAR *)i;
        else
          v11 = *(const WCHAR **)i;
        WindowsDeleteString(0LL);
        string = 0LL;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v24, v10);
        v12 = v24[0];
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v25, v11);
        v22 = v25[0];
        v13 = -2147024769;
        if ( (unsigned __int8)IsWGIGetInputMethodDescriptionPresent() )
          v13 = WGITransformInputMethodsForLanguage(v22, v12, &string);
        *a3 = v13;
        if ( v13 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( (unsigned int)SetDefaultLayoutOrTip(StringRawBuffer, 0LL) )
          {
            v13 = 0;
          }
          else
          {
            LastError = GetLastError();
            v13 = (unsigned __int16)LastError | 0x80070000;
            if ( LastError <= 0 )
              v13 = LastError;
            if ( v13 >= 0 )
              v13 = -2147467259;
          }
          *a3 = v13;
        }
        v16 = v13 >= 0;
        if ( string )
          WindowsDeleteString(string);
        if ( v16 )
          break;
      }
    }
    v17 = (unsigned int)*a3 >> 31;
    std::vector<std::wstring>::_Tidy((__int64 *)&v20);
    if ( (unsigned __int8)v17 != 1 )
      break;
    v5 += 4;
    if ( v5 == a2 )
      return 0;
  }
  return v6;
}
