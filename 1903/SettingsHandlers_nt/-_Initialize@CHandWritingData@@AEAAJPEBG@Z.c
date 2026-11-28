/*
 * XREFs of ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1801464EC
 * Callers:
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x1801461D0 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x180146690 (-_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801F9EF8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CHandWritingData::_Initialize(CHandWritingData *this, size_t *a2)
{
  int IsSupportedRecognizerInstalled; // ebx
  int LangDBStringProperty; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsSupportedRecognizerInstalled = StringCchCopyW((unsigned __int16 *)this, 0x100uLL, a2);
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
        return (unsigned int)StringCchCopyW((unsigned __int16 *)this + 256, 0x100uLL, a2);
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
            244LL,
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
