/*
 * XREFs of ?GetProperty@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180081C20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler::GetProperty(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v4; // rbx
  const unsigned __int16 *v6; // r8
  HSTRING *v7; // r8
  int Boolean; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  const unsigned __int16 *v12; // r8
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  string = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180291A18, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180291A90, v6) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(&word_180291A88, a3);
      v9 = Boolean;
      if ( Boolean < 0 )
      {
        v10 = 414LL;
        goto LABEL_12;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180291AA8, v12) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
      v9 = Boolean;
      if ( Boolean < 0 )
      {
        v10 = 418LL;
        goto LABEL_12;
      }
    }
    goto LABEL_13;
  }
  WindowsDeleteString(0LL);
  Boolean = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_UpgradeLink",
              &string,
              v7);
  v4 = string;
  v9 = Boolean;
  if ( Boolean >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
    v9 = Boolean;
    if ( Boolean < 0 )
    {
      v10 = 410LL;
      goto LABEL_12;
    }
LABEL_13:
    v9 = 0;
    goto LABEL_14;
  }
  v10 = 409LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
    (const char *)(unsigned int)Boolean,
    v14);
LABEL_14:
  WindowsDeleteString(v4);
  return v9;
}
