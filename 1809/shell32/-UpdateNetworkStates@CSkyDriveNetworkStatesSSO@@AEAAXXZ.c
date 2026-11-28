/*
 * XREFs of ?UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ @ 0x18007FCF4
 * Callers:
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180080840 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1800809D0 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Invoke@CSkyDriveNetworkStatesSSO@@UEAAJPEAUIInspectable@@@Z @ 0x18010A930 (-Invoke@CSkyDriveNetworkStatesSSO@@UEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PublishNetworkState@CSkyDriveNetworkStatesSSO@@AEAAJW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x18007FE30 (-PublishNetworkState@CSkyDriveNetworkStatesSSO@@AEAAJW4SKYDRIVE_NETWORK_STATES@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSkyDriveNetworkStatesSSO::UpdateNetworkStates(CSkyDriveNetworkStatesSSO *this)
{
  __int64 v1; // rbx
  unsigned int v3; // edi
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  _BYTE v13[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h] BYREF
  int v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = *((_QWORD *)this + 8);
  if ( !v1 )
    return;
  v3 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 56LL))(v1, &v16);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDD,
      (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)v4);
LABEL_17:
    v14 = 0LL;
    v10 = *((_QWORD *)this + 8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v14);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 56LL))(v14, &v15);
      if ( v11 >= 0 )
      {
        if ( v15 )
          v3 = 1;
        goto LABEL_26;
      }
      v12 = 250LL;
    }
    else
    {
      v12 = 247LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)v11);
LABEL_26:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    goto LABEL_11;
  }
  v5 = v16;
  if ( !v16 )
    goto LABEL_17;
  v14 = 0LL;
  v3 = 3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 72LL))(v5, &v14);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE2,
      (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 56LL))(v14, v13);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE5,
        (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_7;
    }
    if ( !v13[0] )
    {
LABEL_7:
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 48LL))(v14, &v15) >= 0
        && (unsigned int)(v15 - 2) <= 1 )
      {
        v3 = 7;
      }
      goto LABEL_10;
    }
    v3 = 15;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
LABEL_11:
  v9 = CSkyDriveNetworkStatesSSO::PublishNetworkState(v8, v3);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
}
