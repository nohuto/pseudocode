/*
 * XREFs of SHGetUIObjectOf @ 0x18008D87C
 * Callers:
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x1800022F0 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     SHGetAssocKeysForIDList @ 0x180004900 (SHGetAssocKeysForIDList.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18008D7DC (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1801AEFEC (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D050 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1803169C0 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180327AFC (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180428250 (-GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHGetUIObjectOfItem @ 0x18008D914 (SHGetUIObjectOfItem.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A1D70 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetUIObjectOf(LPCITEMIDLIST pidl, __int64 a2, int a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v9, &v8);
  if ( v6 >= 0 )
  {
    v6 = SHGetUIObjectOfItem((_DWORD)v9, (_DWORD)v8, 0, a3, (__int64)a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
