/*
 * XREFs of ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C8FA8
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x1800B7C40 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     SHGetIconIndexFromPIDL @ 0x1800B7E40 (SHGetIconIndexFromPIDL.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C8EA0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800E4734 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1800F8B90 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 * Callees:
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x18008E3A8 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800A4AD0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C9058 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetILIndexFromItem(IShellFolder *psfParent, LPCITEMIDLIST pidl, int a3, int *a4)
{
  int IconW; // ebx
  struct IExtractIconW *v10[4]; // [rsp+20h] [rbp-78h] BYREF
  int v11; // [rsp+44h] [rbp-54h]
  IShellFolder *v12; // [rsp+50h] [rbp-48h]
  LPCITEMIDLIST v13; // [rsp+58h] [rbp-40h]

  *a4 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  if ( (a3 & 0x4000) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else
  {
    memset_0(v10, 0, 0x40uLL);
    v12 = psfParent;
    v11 = a3 | 2;
    v13 = pidl;
    IconW = GetExtractIconW(psfParent, pidl, a3 | 2u, v10);
    if ( IconW >= 0 )
    {
      IconW = _GetILIndexGivenPXIcon((struct PXICONPARAMS *)v10, a4);
      ((void (__fastcall *)(struct IExtractIconW *))v10[0]->lpVtbl[1].GetIconLocation)(v10[0]);
    }
  }
  return (unsigned int)IconW;
}
