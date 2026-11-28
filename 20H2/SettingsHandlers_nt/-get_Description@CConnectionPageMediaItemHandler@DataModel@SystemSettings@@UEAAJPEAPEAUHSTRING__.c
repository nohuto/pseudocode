/*
 * XREFs of ?get_Description@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009D0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176DC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::get_Description(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this,
        HSTRING *a2,
        HSTRING *a3)
{
  unsigned __int32 v4; // ebx
  bool v5; // zf
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rax
  HSTRING v8; // rax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v11; // [rsp+40h] [rbp+18h] BYREF

  if ( (*((_DWORD *)this + 62) == 3 || *((_DWORD *)this + 63) != 1) && *((_DWORD *)this + 63) )
  {
    v5 = (SystemSettings::DataModel::CConnectionPageMediaItemHandler *)((char *)this + 262) == 0LL;
    v6 = (const WCHAR *)((char *)this + 262);
    v7 = &pszDefault;
    if ( !v5 )
      v7 = v6;
    string = 0LL;
    v11 = v7;
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v11);
    v8 = string;
    string = 0LL;
    *a2 = v8;
    WindowsDeleteString(0LL);
  }
  else
  {
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Connections_NotConnected",
                           a2,
                           a3);
  }
  return v4;
}
