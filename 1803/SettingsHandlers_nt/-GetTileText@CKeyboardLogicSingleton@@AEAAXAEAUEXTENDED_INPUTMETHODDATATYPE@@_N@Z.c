/*
 * XREFs of ?GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800FAFF0
 * Callers:
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x180039A0C (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180039C58 (-EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1800FAC78 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall CKeyboardLogicSingleton::GetTileText(
        CKeyboardLogicSingleton *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2,
        char a3)
{
  size_t **v4; // rcx
  int LangDBStringProperty; // eax
  unsigned int v6; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_DWORD *)a2 + 350) == 1 )
  {
    v4 = (size_t **)&xmmword_180465CB0 + 1;
    if ( !*((_BYTE *)a2 + 1405) )
      v4 = (size_t **)&xmmword_180465CD0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
      v4,
      (unsigned __int16 *)a2);
  }
  else if ( !*(_WORD *)a2 )
  {
    if ( a3 )
    {
      LangDBStringProperty = GetLangDBStringProperty(
                               GetInputMethodTileName,
                               (const unsigned __int16 *)a2 + 444,
                               101,
                               (unsigned __int16 *)a2);
      if ( LangDBStringProperty < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          203LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)LangDBStringProperty);
    }
    if ( !*(_WORD *)a2 )
    {
      if ( (_QWORD)xmmword_180465CB0 )
      {
        v6 = wcstol((const wchar_t *)a2 + 449, 0LL, 16);
        v7 = ((__int64 (__fastcall *)(_QWORD, struct EXTENDED_INPUTMETHODDATATYPE *, __int64))xmmword_180465CB0)(
               v6,
               a2,
               101LL);
        if ( v7 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            210LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
            (const char *)(unsigned int)v7);
      }
    }
  }
}
