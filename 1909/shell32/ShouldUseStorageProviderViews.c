/*
 * XREFs of ShouldUseStorageProviderViews @ 0x1801EAD84
 * Callers:
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1801E7FC4 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     GetFolderType @ 0x1801EA71C (GetFolderType.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18024FD90 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ShouldUseStorageProviderViews(__int64 a1)
{
  char v2; // bl
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  v2 = 0;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  if ( SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv) < 0 )
    goto LABEL_9;
  v7 = 0LL;
  v6 = 0;
  if ( (*(int (__fastcall **)(void *, __int64, __int64 *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         a1,
         &v7,
         0LL,
         &v6) < 0 )
  {
    v3 = v6 >> 2;
  }
  else
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 200LL))(v7, &v9) < 0 )
      goto LABEL_7;
    v3 = v9 >> 1;
  }
  v2 = v3 & 1;
LABEL_7:
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  return v2;
}
