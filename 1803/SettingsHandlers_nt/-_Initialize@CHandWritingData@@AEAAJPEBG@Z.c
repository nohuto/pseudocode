/*
 * XREFs of ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x18016E4F8
 * Callers:
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x18016E240 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x18016E668 (-_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CHandWritingData::_Initialize(CHandWritingData *this, size_t *a2)
{
  int IsSupportedRecognizerInstalled; // ebx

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
        GetLangDBStringProperty(Bcp47GetMuiForm, (const unsigned __int16 *)a2, 256, (unsigned __int16 *)this + 256);
        return (unsigned int)CHandWritingData::_IsSupportedRecognizerInstalled(
                               this,
                               (const unsigned __int16 *)this + 256);
      }
    }
  }
  return (unsigned int)IsSupportedRecognizerInstalled;
}
