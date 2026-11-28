/*
 * XREFs of ??1?$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ @ 0x180086050
 * Callers:
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x18005002C (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180394D00 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ATL::CComPtr<IEnumerateAssociationElements>::~CComPtr<IEnumerateAssociationElements>(
        CAssocList::CAssocListEnum **a1)
{
  CAssocList::CAssocListEnum *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CAssocList::CAssocListEnum::Release )
      CAssocList::CAssocListEnum::Release(v1);
    else
      v2();
  }
}
