/*
 * XREFs of ?Init@CMNEnumTask@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@@Z @ 0x18055344C
 * Callers:
 *     ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x18055307C (-AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800298E8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 */

__int64 __fastcall CMNEnumTask::Init(CMNEnumTask *this, struct _ITEMIDLIST_ABSOLUTE *a2, struct IUnknown *a3)
{
  struct IUnknown *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( a3 )
  {
    v7[0] = 1;
    v6 = a3;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 12);
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      (__int64 *)this + 12,
      (__int64)&GUID_00000000_0000_0000_c000_000000000046,
      &v6,
      v7);
  }
  return SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 11);
}
