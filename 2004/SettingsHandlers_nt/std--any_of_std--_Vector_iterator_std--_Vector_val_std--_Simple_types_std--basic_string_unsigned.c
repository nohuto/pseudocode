/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_46f4466cee3b181d9d1b61b23c1dafe8___ @ 0x1801EBD70
 * Callers:
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801EBBA4 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180036F08 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062900 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801EB744 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18023B780 (IsWGIGetInputMethodDescriptionPresent.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_46f4466cee3b181d9d1b61b23c1dafe8___(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int *a3)
{
  __int64 *v5; // r14
  char v6; // r12
  __int64 v7; // rcx
  int InstalledInputMethodsList; // eax
  unsigned __int16 *i; // r15
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rdx
  __int64 v12; // r13
  signed int v13; // esi
  PCWSTR StringRawBuffer; // rax
  signed int LastError; // eax
  bool v16; // si
  unsigned int v17; // esi
  HSTRING string; // [rsp+28h] [rbp-49h] BYREF
  unsigned __int16 *v20[2]; // [rsp+30h] [rbp-41h] BYREF
  __int64 v21; // [rsp+40h] [rbp-31h]
  __int64 v22; // [rsp+48h] [rbp-29h]
  __int64 v23; // [rsp+50h] [rbp-21h]
  __int64 v24[4]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v25[4]; // [rsp+78h] [rbp+7h] BYREF

  v23 = -2LL;
  v5 = (__int64 *)a1;
  if ( a1 == a2 )
    return 0;
  v6 = 1;
  while ( 1 )
  {
    *(_OWORD *)v20 = 0LL;
    v21 = 0LL;
    if ( (unsigned __int64)v5[3] < 8 )
      v7 = (__int64)v5;
    else
      v7 = *v5;
    InstalledInputMethodsList = GetInstalledInputMethodsList(v7, (__int64 *)v20);
    *a3 = InstalledInputMethodsList;
    if ( InstalledInputMethodsList >= 0 )
    {
      for ( i = v20[0]; i != v20[1]; i += 16 )
      {
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        if ( (unsigned __int64)v5[3] < 8 )
          v10 = (const WCHAR *)v5;
        else
          v10 = (const WCHAR *)*v5;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v24, v10);
        v22 = v24[0];
        if ( *((_QWORD *)i + 3) < 8uLL )
          v11 = (const WCHAR *)i;
        else
          v11 = *(const WCHAR **)i;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v25, v11);
        v12 = v25[0];
        v13 = -2147024769;
        if ( (unsigned __int8)IsWGIGetInputMethodDescriptionPresent() )
          v13 = WGITransformInputMethodsForLanguage(v12, v22, &string);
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
    std::vector<std::wstring>::_Tidy((__int64 *)v20);
    if ( (unsigned __int8)v17 != 1 )
      break;
    v5 += 4;
    if ( v5 == (__int64 *)a2 )
      return 0;
  }
  return v6;
}
