/*
 * XREFs of ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1800A3E58
 * Callers:
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18003D860 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x18040A240 (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z.c)
 * Callees:
 *     ?QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001AA70 (-QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800A3EB0 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall SetInterface<IDataObject>(
        void **a1,
        HRESULT (__fastcall ***this)(CIDLDataObj *this, const struct _GUID *a2, void **a3))
{
  HRESULT (__fastcall *v4)(CIDLDataObj *, const struct _GUID *, void **); // rax

  SafeRelease<IDataObject>(a1);
  if ( !this )
    return -2147467262;
  v4 = **this;
  if ( v4 == CIDLDataObj::QueryInterface )
    return CIDLDataObj::QueryInterface((CIDLDataObj *)this, &GUID_0000010e_0000_0000_c000_000000000046, a1);
  else
    return v4((CIDLDataObj *)this, &GUID_0000010e_0000_0000_c000_000000000046, a1);
}
