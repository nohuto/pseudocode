/*
 * XREFs of ?GetValue@?$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAPEAUHSTRING__@@@Z @ 0x1800FE698
 * Callers:
 *     ??$Get@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAPEAUHSTRING__@@@Z @ 0x1800FCD00 (--$Get@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@Y.c)
 *     ??$Get@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAPEAUHSTRING__@@@Z @ 0x1800FCD48 (--$Get@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SpeechPlatform::Settings::Details::RegistryStorage<HSTRING__ *>::GetValue(
        SIZE_T a1,
        const WCHAR *a2,
        const WCHAR *a3,
        HSTRING *a4)
{
  LSTATUS ValueW; // eax
  int v8; // ebx
  HLOCAL pvData; // rdi
  LSTATUS v10; // eax
  unsigned __int64 v11; // rax
  HSTRING string; // [rsp+40h] [rbp-28h] BYREF
  SIZE_T uBytes; // [rsp+70h] [rbp+8h] BYREF

  uBytes = a1;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, a2, a3, 0x10002u, 0LL, 0LL, (LPDWORD)&uBytes);
  v8 = ValueW;
  if ( ValueW > 0 )
    v8 = (unsigned __int16)ValueW | 0x80070000;
  if ( v8 >= 0 )
  {
    pvData = LocalAlloc(0x40u, (unsigned int)uBytes);
    if ( pvData )
    {
      v10 = RegGetValueW(HKEY_CURRENT_USER, a2, a3, 0x10002u, 0LL, pvData, (LPDWORD)&uBytes);
      v8 = v10;
      if ( v10 > 0 )
        v8 = (unsigned __int16)v10 | 0x80070000;
      if ( v8 >= 0 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( *((_WORD *)pvData + v11) );
        if ( v11 < 0xFFFFFFFF )
        {
          v8 = WindowsCreateString((PCNZWCH)pvData, v11, &string);
          if ( v8 < 0 )
            WindowsDeleteString(string);
          else
            *a4 = string;
        }
        else
        {
          v8 = -2147467259;
        }
        LocalFree(pvData);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v8;
}
