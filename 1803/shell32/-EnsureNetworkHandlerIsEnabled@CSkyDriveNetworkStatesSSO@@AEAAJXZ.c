/*
 * XREFs of ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180364D08
 * Callers:
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180095CD0 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803650B0 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled(CSkyDriveNetworkStatesSSO *this)
{
  __int64 *v1; // rsi
  HSTRING v3; // rbx
  int ActivationFactory; // ebx
  __int64 v5; // rdx
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (__int64 *)((char *)this + 40);
  if ( !*((_QWORD *)this + 5) )
    goto LABEL_4;
  if ( *((_QWORD *)this + 6) )
    return 0LL;
  if ( !*v1 )
  {
LABEL_4:
    if ( WindowsCreateStringReference(
           L"Windows.Networking.Connectivity.NetworkInformation",
           0x32u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v3 = string;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v1);
    ActivationFactory = RoGetActivationFactory(v3, &GUID_5074f851_950d_4165_9c15_365619481eea, v1);
    if ( ActivationFactory < 0 )
    {
      v5 = 153LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
        (const char *)(unsigned int)ActivationFactory);
      return (unsigned int)ActivationFactory;
    }
  }
  if ( !*((_QWORD *)this + 6) )
  {
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)*v1 + 96LL))(
                          *v1,
                          ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
    if ( ActivationFactory < 0 )
    {
      v5 = 158LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
