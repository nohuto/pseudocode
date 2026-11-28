/*
 * XREFs of ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x1800ACD54
 * Callers:
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1800ACD00 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801665D0 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801668C0 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180166920 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180065258 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800A6AE4 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18014F864 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$?0$0DL@@StringReference@Internal@Windows@@QEAA@AEAY0DL@$$CBG@Z @ 0x18014F8BC (--$-0$0DL@@StringReference@Internal@Windows@@QEAA@AEAY0DL@$$CBG@Z.c)
 */

__int64 __fastcall CLauncherOptions::_SetStringWithLengthLimitNoNulls(
        CLauncherOptions *this,
        HSTRING hstrValue,
        UINT32 ulMaxLength,
        Windows::Internal::String *pstrToSet)
{
  const wchar_t *v7; // rdx
  unsigned int v8; // edi
  _QWORD *v10; // rax
  BOOL hasEmbedNull[2]; // [rsp+20h] [rbp-38h] BYREF
  Windows::Internal::StringReference v12; // [rsp+28h] [rbp-30h] BYREF

  if ( WindowsIsStringEmpty(hstrValue) )
  {
    v8 = -2147024809;
    Windows::Internal::StringReference::StringReference(&v12, (const wchar_t (*)[29])L"Empty string is not allowed.");
LABEL_9:
    RoOriginateError(2147942487LL, *v10);
    return v8;
  }
  if ( WindowsGetStringLen(hstrValue) > ulMaxLength )
  {
    v8 = -2147024809;
    Windows::Internal::StringReference::StringReference(&v12, (const wchar_t (*)[24])L"The string is too long.");
    goto LABEL_9;
  }
  hasEmbedNull[0] = 0;
  WindowsStringHasEmbeddedNull(hstrValue, hasEmbedNull);
  if ( hasEmbedNull[0] )
  {
    v8 = -2147024809;
    Windows::Internal::StringReference::StringReference(&v12, (const wchar_t (*)[59])v7);
    goto LABEL_9;
  }
  *(_QWORD *)hasEmbedNull = hstrValue;
  return (unsigned int)Windows::Internal::String::Initialize(pstrToSet, (HSTRING *)hasEmbedNull);
}
