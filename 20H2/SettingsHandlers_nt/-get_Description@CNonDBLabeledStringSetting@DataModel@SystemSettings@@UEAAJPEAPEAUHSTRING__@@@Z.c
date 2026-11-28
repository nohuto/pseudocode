/*
 * XREFs of ?get_Description@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A9440
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176DC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::get_Description(
        SystemSettings::DataModel::CNonDBLabeledStringSetting *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rax
  HRESULT v4; // eax
  HSTRING v5; // rcx
  unsigned __int32 v6; // ebx
  HSTRING v8; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = &pszDefault;
  if ( *((_QWORD *)this + 29) )
    v2 = (const WCHAR *)*((_QWORD *)this + 29);
  v8 = 0LL;
  v9 = v2;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v8, &v9);
  v5 = v8;
  v6 = v4;
  v8 = 0LL;
  *a2 = v5;
  WindowsDeleteString(0LL);
  return v6;
}
