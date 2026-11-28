/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x18020B934
 * Callers:
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x18020BA98 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803B4D88 (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1803C3130 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z @ 0x18020AD44 (-DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z.c)
 */

__int64 __fastcall IsPathUnderStorageProviderAndShowsState(__int64 a1, bool *a2, struct IStorageProviderInfo **a3)
{
  HRESULT v6; // eax
  HRESULT v7; // esi
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  struct IStorageProviderInfo *v11; // rax
  struct IStorageProviderInfo *v12; // rcx
  struct IStorageProviderInfo *v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  if ( a3 )
    *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
         &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = -2147221164;
    if ( v6 != -2147221164 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
        (const char *)(unsigned int)v6);
      v8 = v7;
    }
    goto LABEL_18;
  }
  v14 = 0LL;
  v16 = 0;
  v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, struct IStorageProviderInfo **, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         a1,
         &v14,
         0LL,
         &v16);
  v8 = v9;
  if ( v9 != -2147023728 && v9 != -2147024891 )
  {
    if ( v9 < 0 )
    {
      v10 = 127LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
        (const char *)(unsigned int)v9);
      goto LABEL_16;
    }
    v9 = DoesStorageProviderShowState(v14, a2);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 129LL;
      goto LABEL_12;
    }
    if ( a3 )
    {
      v11 = v14;
      v14 = 0LL;
      *a3 = v11;
    }
  }
  v8 = 0;
LABEL_16:
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_18:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  return v8;
}
