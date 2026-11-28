/*
 * XREFs of ??_GCEnumExtract@@QAEPAXI@Z @ 0x69C43EBC
 * Callers:
 *     ??$DPA_DeleteCB@VCEnumExtract@@@@YGHPAVCEnumExtract@@PAX@Z @ 0x69C43D30 (--$DPA_DeleteCB@VCEnumExtract@@@@YGHPAVCEnumExtract@@PAX@Z.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AAEXPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PBGKU_FILETIME@@@Z @ 0x69C44C3D (-_AddExtractToDSA@CFolderThumbnail@@AAEXPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VC.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumExtract *__thiscall CEnumExtract::`scalar deleting destructor'(CEnumExtract *this, unsigned int a2)
{
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this);
  operator delete(this);
  return this;
}
