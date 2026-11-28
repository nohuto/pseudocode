/*
 * XREFs of ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x180038C18
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003842C (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x180038D40 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x180038FA0 (-CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_f7843e1dd15e4e78a7ba3fe89069113b_::operator() @ 0x1800392F0 (_lambda_f7843e1dd15e4e78a7ba3fe89069113b_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CChangeNotify::CreateFileSystemInterruptSource(CChangeNotify *this, struct IShellItem *a2, int a3)
{
  bool v6; // r13
  unsigned int v7; // esi
  const struct _GUID *v8; // r8
  int Instance; // eax
  unsigned int v10; // ebx
  const struct _GUID *v11; // r8
  int v12; // eax
  int inserted; // eax
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // [rsp+20h] [rbp-40h]
  unsigned int v18; // [rsp+20h] [rbp-40h]
  _QWORD v19[2]; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v20; // [rsp+40h] [rbp-20h] BYREF
  struct IChangeNotifySource *v21; // [rsp+48h] [rbp-18h] BYREF
  struct IChangeNotifySource *v22; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  LODWORD(v21) = 0;
  v19[0] = &v20;
  v20 = a2;
  v19[1] = &v21;
  lambda_f7843e1dd15e4e78a7ba3fe89069113b_::operator()(v19);
  v6 = (_DWORD)v21 == 1;
  v7 = -1;
  if ( (_DWORD)v21 == 2 )
  {
    v15 = *((_DWORD *)this + 22);
    if ( v15 != -1 )
    {
      v7 = *((_DWORD *)this + 22);
      *((_DWORD *)this + 22) = v15 + 1;
    }
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  Instance = FileSystemInterruptSource::CreateInstance(0, v6, v8, (void **)&v22);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v16 = 3448LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)Instance,
      v17);
    goto LABEL_10;
  }
  Instance = CChangeNotify::_InsertInterruptSource(this, v22, a2, a3, v7);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v16 = 3449LL;
    goto LABEL_15;
  }
  if ( (_DWORD)v21 != 1 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    v12 = FileSystemInterruptSource::CreateInstance(1, v6, v11, (void **)&v21);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD84,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)v12,
        v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
      goto LABEL_10;
    }
    inserted = CChangeNotify::_InsertInterruptSource(this, v21, a2, a3, v7);
    if ( inserted < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD85,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)inserted,
        v18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  }
  v10 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  return v10;
}
