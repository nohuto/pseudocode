/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@@Z @ 0x1801C0590
 * Callers:
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_N@Z @ 0x1801C0720 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18034FC80 (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x18035E0C0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsPathUnderStorageProviderAndShowsState(
        const unsigned __int16 *a1,
        bool *a2,
        struct IStorageProviderInfo **a3)
{
  HRESULT v6; // eax
  int v7; // ebx
  LPVOID v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 (__fastcall ***v15)(_QWORD, GUID *, struct IStorageProviderInfo **); // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  if ( a3 )
    *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v8 = ppv;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v15);
    v9 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64 (__fastcall ****)(_QWORD, GUID *, struct IStorageProviderInfo **), _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
           v8,
           a1,
           &v15,
           0LL,
           0LL);
    v7 = v9;
    if ( v9 != -2147023728 )
    {
      if ( v9 < 0 )
      {
        v10 = 109LL;
LABEL_16:
        v13 = (unsigned int)v9;
        goto LABEL_17;
      }
      v11 = (__int64)v15;
      *a2 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 200LL))(v11, &v17);
      v7 = v12;
      if ( v12 >= 0 )
      {
        *a2 = (v17 & 2) != 0;
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
          (const char *)(unsigned int)v12);
      }
      if ( v7 < 0 )
      {
        v13 = (unsigned int)v7;
        v10 = 111LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
          (const char *)v13);
LABEL_19:
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v15);
        goto LABEL_20;
      }
      if ( a3 )
      {
        v9 = (**v15)(v15, &GUID_978828a7_a119_403f_a326_59f828bf5c0f, a3);
        v7 = v9;
        if ( v9 < 0 )
        {
          v10 = 115LL;
          goto LABEL_16;
        }
      }
    }
    v7 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
    (const char *)(unsigned int)v6);
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v7;
}
