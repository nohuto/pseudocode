/*
 * XREFs of ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x180035858
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18004942C (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x1800355F4 (-CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x180035964 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsABEShare@@YAJPEAUIShellItem@@AEA_N@Z @ 0x1800B3398 (-IsABEShare@@YAJPEAUIShellItem@@AEA_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeNotify::CreateFileSystemInterruptSource(CChangeNotify *this, struct IShellItem *a2, int a3)
{
  int v6; // eax
  const struct _GUID *v7; // r8
  int inserted; // eax
  unsigned int v9; // ebx
  const struct _GUID *v10; // r8
  int v11; // eax
  int v12; // eax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-20h] BYREF
  struct IChangeNotifySource *v16; // [rsp+28h] [rbp-18h] BYREF
  struct IChangeNotifySource *v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v6 = IsABEShare(a2, (bool *)&v15);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD2A,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v6,
      v15);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  inserted = FileSystemInterruptSource::CreateInstance(0, v15, v7, &v17);
  v9 = inserted;
  if ( inserted < 0 )
  {
    v14 = 3373LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)inserted,
      v15);
    goto LABEL_11;
  }
  inserted = CChangeNotify::_InsertInterruptSource(this, v17, a2, a3);
  v9 = inserted;
  if ( inserted < 0 )
  {
    v14 = 3374LL;
    goto LABEL_14;
  }
  if ( !(_BYTE)v15 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v11 = FileSystemInterruptSource::CreateInstance(1, 0, v10, &v16);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD38,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)v11,
        v15);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      goto LABEL_11;
    }
    v12 = CChangeNotify::_InsertInterruptSource(this, v16, a2, a3);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD39,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)v12,
        v15);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  }
  v9 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return v9;
}
