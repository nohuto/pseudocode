/*
 * XREFs of ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800FF93C
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800F48E8 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x1800FFA58 (-_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801EBAB4 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CHandWritingData::_Initialize(CHandWritingData *this, char *a2)
{
  int IsSupportedRecognizerInstalled; // ebx
  int LangDBStringProperty; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsSupportedRecognizerInstalled = StringCchCopyW((char *)this, 256LL, a2);
  if ( IsSupportedRecognizerInstalled >= 0 )
  {
    IsSupportedRecognizerInstalled = CHandWritingData::_IsSupportedRecognizerInstalled(
                                       this,
                                       (const unsigned __int16 *)a2);
    if ( IsSupportedRecognizerInstalled >= 0 )
    {
      GetLangDBStringProperty(
        Bcp47GetIsoLanguageCode,
        (const unsigned __int16 *)a2,
        256,
        (unsigned __int16 *)this + 512);
      if ( *((_BYTE *)this + 2048) )
        return (unsigned int)StringCchCopyW((char *)this + 512, 256LL, a2);
      if ( CompareStringOrdinal((LPCWCH)this + 512, -1, L"zh", -1, 1) != 2 )
      {
        LangDBStringProperty = GetLangDBStringProperty(
                                 Bcp47GetMuiForm,
                                 (const unsigned __int16 *)a2,
                                 256,
                                 (unsigned __int16 *)this + 256);
        if ( LangDBStringProperty < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF9,
            (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\displaylanguagedata.cpp",
            (const char *)(unsigned int)LangDBStringProperty);
        return (unsigned int)CHandWritingData::_IsSupportedRecognizerInstalled(
                               this,
                               (const unsigned __int16 *)this + 256);
      }
    }
  }
  return (unsigned int)IsSupportedRecognizerInstalled;
}
