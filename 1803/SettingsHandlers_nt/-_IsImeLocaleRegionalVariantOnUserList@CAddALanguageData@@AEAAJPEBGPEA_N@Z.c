/*
 * XREFs of ?_IsImeLocaleRegionalVariantOnUserList@CAddALanguageData@@AEAAJPEBGPEA_N@Z @ 0x180074F08
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180227B50 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800185FC (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180022124 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ??0?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@QEAA@AEAV01@@Z @ 0x180074D08 (--0-$function@$$A6A_NAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z@std@@QE.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18007BC68 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAddALanguageData::_IsImeLocaleRegionalVariantOnUserList(
        CAddALanguageData *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  CAddALanguageData *v3; // r13
  bool v4; // r14
  int LangDBStringProperty; // r12d
  unsigned int v6; // esi
  LPCWCH *v7; // r15
  const WCHAR *v8; // rdi
  int v9; // ebx
  __int64 (__fastcall **v10)(); // rax
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 v16; // [rsp+38h] [rbp-99h]
  _BYTE v19[32]; // [rsp+68h] [rbp-69h] BYREF
  _BYTE v20[32]; // [rsp+88h] [rbp-49h] BYREF
  _QWORD v21[3]; // [rsp+A8h] [rbp-29h] BYREF
  _QWORD *v22; // [rsp+C0h] [rbp-11h]
  _QWORD v23[3]; // [rsp+C8h] [rbp-9h] BYREF
  WCHAR String1[4]; // [rsp+E0h] [rbp+Fh] BYREF
  __int16 v25; // [rsp+E8h] [rbp+17h]

  v3 = this;
  v4 = 0;
  v23[0] = L"hans";
  v23[1] = L"hant";
  v23[2] = L"ethi";
  *(_QWORD *)String1 = 0LL;
  v25 = 0;
  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetIsoScriptCode, a2, 5, (unsigned __int16 *)String1);
  if ( LangDBStringProperty >= 0 )
  {
    v6 = 0;
    v7 = (LPCWCH *)v23;
    do
    {
      v8 = *v7;
      if ( CompareStringOrdinal(String1, -1, *v7, -1, 1) == 2 )
      {
        v22 = 0LL;
        v9 = CompareStringOrdinal(v8, -1, L"ethi", -1, 1);
        std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v21);
        if ( v9 == 2 )
        {
          v10 = off_180294CA8;
        }
        else
        {
          v10 = off_180294C70;
          v21[1] = v8;
        }
        v21[0] = v10;
        v22 = v21;
        v16 = std::function<bool (std::wstring &)>::function<bool (std::wstring &)>((__int64)v19, (__int64)v21);
        v11 = *((_QWORD *)v3 + 134);
        v12 = *((_QWORD *)v3 + 133);
        v13 = std::function<bool (std::wstring &)>::function<bool (std::wstring &)>((__int64)v20, v16);
        while ( v12 != v11 )
        {
          v14 = *(_QWORD *)(v13 + 24);
          if ( !v14 )
            std::_Xbad_function_call();
          if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 16LL))(v14, v12) )
            break;
          v12 += 32LL;
        }
        std::function<long (void)>::~function<long (void)>(v13);
        std::function<long (void)>::~function<long (void)>(v16);
        if ( v12 != v11 )
          v4 = 1;
        std::function<long (void)>::~function<long (void)>((__int64)v21);
        v3 = this;
      }
      ++v6;
      ++v7;
    }
    while ( v6 < 3 );
    *a3 = v4;
  }
  return (unsigned int)LangDBStringProperty;
}
