/*
 * XREFs of ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800FECB8
 * Callers:
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FE358 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FE48C (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801EDBE0 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CInputMethodsData::_GetTileText(
        CInputMethodsData *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2,
        char a3)
{
  unsigned __int16 *v4; // r8
  unsigned int v5; // eax

  if ( *((_DWORD *)a2 + 350) == 1 )
  {
    if ( *((_BYTE *)a2 + 1405) )
      v4 = qword_1803999F8;
    else
      v4 = xmmword_180399A10;
    if ( v4 )
      StringCchCopyW((char *)a2, 101LL, (char *)v4);
    else
      *(_WORD *)a2 = 0;
  }
  else if ( !*(_WORD *)a2
         && (!a3
          || GetLangDBStringProperty(
               (int (*)(HSTRING, HSTRING *))GetInputMethodTileName,
               (const unsigned __int16 *)a2 + 444,
               101,
               (unsigned __int16 *)a2) >= 0)
         && !*(_WORD *)a2
         && qword_1803999F0 )
  {
    v5 = wcstol((const wchar_t *)a2 + 449, 0LL, 16);
    ((void (__fastcall *)(_QWORD, struct EXTENDED_INPUTMETHODDATATYPE *, __int64))qword_1803999F0)(v5, a2, 101LL);
  }
}
