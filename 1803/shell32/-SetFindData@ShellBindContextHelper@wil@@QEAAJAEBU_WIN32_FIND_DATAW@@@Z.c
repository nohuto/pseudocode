/*
 * XREFs of ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1804BF65C
 * Callers:
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1804BE71C (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1802340BC (-SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?SetMode@ShellBindContextHelper@wil@@QEAAJK@Z @ 0x1804132F0 (-SetMode@ShellBindContextHelper@wil@@QEAAJK@Z.c)
 *     ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Z @ 0x1804BE300 (--$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Det.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetFindData(
        wil::ShellBindContextHelper *this,
        struct _WIN32_FIND_DATAW *a2)
{
  int v4; // ebx
  struct IUnknown *v5; // rsi
  struct IUnknown *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<wil::FileSystemBindData,IFileSystemBindData2,_WIN32_FIND_DATAW const &>(
         &v7,
         a2);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v4 = wil::ShellBindContextHelper::SetMode(this, 4096);
    if ( v4 >= 0 )
      v4 = wil::ShellBindContextHelper::SetObject(this, L"File System Bind Data", v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
