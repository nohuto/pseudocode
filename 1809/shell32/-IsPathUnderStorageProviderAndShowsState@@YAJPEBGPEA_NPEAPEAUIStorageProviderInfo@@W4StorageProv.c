/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x180207E94
 * Callers:
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x180208024 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803B6928 (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1803C4640 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsPathUnderStorageProviderAndShowsState(__int64 a1, bool *a2, _QWORD *a3)
{
  HRESULT v6; // eax
  int v7; // ebx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  int v18; // [rsp+40h] [rbp-10h] BYREF
  int v19; // [rsp+44h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  if ( a3 )
    *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
         &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      110LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
      (const char *)(unsigned int)v6);
    goto LABEL_19;
  }
  v16 = 0LL;
  v18 = 0;
  v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         a1,
         &v16,
         0LL,
         &v18);
  v7 = v8;
  if ( v8 != -2147023728 )
  {
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 121LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
        (const char *)v9);
      goto LABEL_17;
    }
    v11 = v16;
    *a2 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 200LL))(v11, &v19);
    v7 = v12;
    if ( v12 >= 0 )
    {
      *a2 = (v19 & 2) != 0;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        54LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
        (const char *)(unsigned int)v12);
    }
    if ( v7 < 0 )
    {
      v9 = (unsigned int)v7;
      v10 = 123LL;
      goto LABEL_13;
    }
    if ( a3 )
    {
      v13 = v16;
      v16 = 0LL;
      *a3 = v13;
    }
  }
  v7 = 0;
LABEL_17:
  v14 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v7;
}
