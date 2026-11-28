/*
 * XREFs of ?get_Id@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180053310
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::get_Id(
        SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rcx
  __int64 v4; // rdx
  HRESULT String; // eax
  unsigned __int32 v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (const WCHAR *)*((_QWORD *)this + 32);
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  String = WindowsCreateString(v2, v4, a2);
  v6 = String;
  if ( String >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B47,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)(unsigned int)String,
    v8);
  return v6;
}
