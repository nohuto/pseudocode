/*
 * XREFs of ?get_Id@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014A680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::get_Id(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        HSTRING *a2)
{
  int String; // ebx
  __int64 v4; // rdx
  __int64 v6; // rdx
  wchar_t sourceString[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  String = StringCchPrintfW(
             sourceString,
             260LL,
             L"SystemSettings_Workplace_EnrollmentListSettings_%ws",
             *((_QWORD *)this + 32));
  if ( String < 0 )
  {
    v4 = 1475LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( sourceString[v6] );
  String = WindowsCreateString((PCNZWCH)sourceString, v6, a2);
  if ( String < 0 )
  {
    v4 = 1477LL;
    goto LABEL_3;
  }
  return 0LL;
}
