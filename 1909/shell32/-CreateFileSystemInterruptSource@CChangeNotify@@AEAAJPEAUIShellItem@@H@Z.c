/*
 * XREFs of ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1800935E8
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180092E08 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x180093710 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x180093970 (-CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_f7843e1dd15e4e78a7ba3fe89069113b_::operator() @ 0x180093CF4 (_lambda_f7843e1dd15e4e78a7ba3fe89069113b_--operator().c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  _QWORD v18[2]; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v19; // [rsp+40h] [rbp-20h] BYREF
  struct IChangeNotifySource *v20; // [rsp+48h] [rbp-18h] BYREF
  struct IChangeNotifySource *v21; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  LODWORD(v20) = 0;
  v18[0] = &v19;
  v19 = a2;
  v18[1] = &v20;
  lambda_f7843e1dd15e4e78a7ba3fe89069113b_::operator()(v18);
  v6 = (_DWORD)v20 == 1;
  v7 = -1;
  if ( (_DWORD)v20 == 2 )
  {
    v15 = *((_DWORD *)this + 22);
    if ( v15 != -1 )
    {
      v7 = *((_DWORD *)this + 22);
      *((_DWORD *)this + 22) = v15 + 1;
    }
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  Instance = FileSystemInterruptSource::CreateInstance(0, v6, v8, (void **)&v21);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v16 = 3448LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_10;
  }
  Instance = CChangeNotify::_InsertInterruptSource(this, v21, a2, a3, v7);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v16 = 3449LL;
    goto LABEL_15;
  }
  if ( (_DWORD)v20 != 1 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    v12 = FileSystemInterruptSource::CreateInstance(1, v6, v11, (void **)&v20);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD84,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      goto LABEL_10;
    }
    inserted = CChangeNotify::_InsertInterruptSource(this, v20, a2, a3, v7);
    if ( inserted < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD85,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)inserted,
        v17);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  }
  v10 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  return v10;
}
