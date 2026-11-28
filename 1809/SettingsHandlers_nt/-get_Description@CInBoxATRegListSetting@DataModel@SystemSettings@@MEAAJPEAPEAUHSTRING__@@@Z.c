/*
 * XREFs of ?get_Description@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800CD930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180094F80 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::get_Description(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        HSTRING *a2)
{
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 11);
  string = 0LL;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
         (Microsoft::WRL::Wrappers::HString *)&string,
         (const unsigned __int16 **)(v3 + 64));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = WindowsDuplicateString(string, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 681LL;
  }
  else
  {
    v6 = 680LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  WindowsDeleteString(string);
  return v5;
}
