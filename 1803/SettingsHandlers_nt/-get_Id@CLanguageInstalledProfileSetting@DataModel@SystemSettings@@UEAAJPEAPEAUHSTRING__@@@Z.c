/*
 * XREFs of ?get_Id@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180047AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::get_Id(
        SystemSettings::DataModel::CLanguageInstalledProfileSetting *this,
        HSTRING *a2)
{
  int String; // ebx
  __int64 v4; // rdx
  wchar_t sourceString[264]; // [rsp+30h] [rbp-228h] BYREF

  String = StringCchPrintfW(
             sourceString,
             260LL,
             L"%ws_%ws",
             L"LanguageInstalledProfilesCollection",
             *((_QWORD *)this + 32));
  if ( String >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( sourceString[v4] );
    String = WindowsCreateString((PCNZWCH)sourceString, v4, a2);
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  return (unsigned int)String;
}
