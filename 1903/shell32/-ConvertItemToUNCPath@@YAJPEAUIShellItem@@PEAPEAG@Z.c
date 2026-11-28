/*
 * XREFs of ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18023562C
 * Callers:
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023E0B0 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x18023E1EC (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023EC60 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1804195D4 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180419800 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18000374C (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x1801EFC18 (-PathConvertToUNC@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ConvertItemToUNCPath(struct IShellItem *a1, char **a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  signed int v5; // ebx
  struct IShellItemVtbl *v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR lpLocalPath; // [rsp+28h] [rbp-20h] BYREF
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  lpLocalPath = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &lpLocalPath);
  if ( v5 >= 0 )
  {
    v5 = PathConvertToUNC(lpLocalPath, a2);
    if ( v5 < 0 && (int)SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10) >= 0 )
    {
      v6 = a1->lpVtbl;
      pv = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v6->GetDisplayName)(a1, 2147844096LL, &pv);
      if ( v5 >= 0 )
      {
        v5 = PathConvertToUNC((LPCWSTR)pv, a2);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CoTaskMemFree((LPVOID)lpLocalPath);
  }
  return (unsigned int)v5;
}
