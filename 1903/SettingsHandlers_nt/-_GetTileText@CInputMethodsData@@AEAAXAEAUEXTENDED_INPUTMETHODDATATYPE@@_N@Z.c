/*
 * XREFs of ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x180146120
 * Callers:
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1801457C0 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1801458F4 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x180123D34 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801F9EF8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

void __fastcall CInputMethodsData::_GetTileText(
        CInputMethodsData *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2,
        char a3)
{
  size_t **v4; // rcx
  unsigned int v5; // eax

  if ( *((_DWORD *)a2 + 350) == 1 )
  {
    v4 = (size_t **)&xmmword_180368A40 + 1;
    if ( !*((_BYTE *)a2 + 1405) )
      v4 = (size_t **)&xmmword_180368A60;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
      v4,
      (unsigned __int16 *)a2);
  }
  else if ( !*(_WORD *)a2
         && (!a3
          || GetLangDBStringProperty(
               (int (*)(HSTRING, HSTRING *))GetInputMethodTileName,
               (const unsigned __int16 *)a2 + 444,
               101,
               (unsigned __int16 *)a2) >= 0)
         && !*(_WORD *)a2
         && (_QWORD)xmmword_180368A40 )
  {
    v5 = wcstol((const wchar_t *)a2 + 449, 0LL, 16);
    ((void (__fastcall *)(_QWORD, struct EXTENDED_INPUTMETHODDATATYPE *, __int64))xmmword_180368A40)(v5, a2, 101LL);
  }
}
