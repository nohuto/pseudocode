/*
 * XREFs of ?get_Id@LockScreenStatusApp@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180117290
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::get_Id(const IID *this, HSTRING *a2)
{
  HRESULT v3; // eax
  HRESULT v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  const WCHAR *v7; // rax
  HSTRING v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF
  LPOLESTR lpsz; // [rsp+40h] [rbp+18h] BYREF
  const WCHAR *v13; // [rsp+48h] [rbp+20h] BYREF

  lpsz = 0LL;
  v3 = StringFromCLSID(this + 16, &lpsz);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 136LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v5);
    goto LABEL_9;
  }
  v7 = &pszDefault;
  if ( lpsz )
    v7 = lpsz;
  string = 0LL;
  v13 = v7;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v13);
  v8 = string;
  string = 0LL;
  *a2 = v8;
  WindowsDeleteString(0LL);
  if ( v4 < 0 )
  {
    v5 = (unsigned int)v4;
    v6 = 137LL;
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  if ( lpsz )
    CoTaskMemFree(lpsz);
  return (unsigned int)v4;
}
