/*
 * XREFs of ?InternalRelease@?$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB91C
 * Callers:
 *     TryToResetToRecommendedApp @ 0x180085D78 (TryToResetToRecommendedApp.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180357C94 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180357FD0 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 * Callees:
 *     ?Release@CApplicationAssociationRegistration@@UEAAKXZ @ 0x18005B220 (-Release@CApplicationAssociationRegistration@@UEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::InternalRelease(
        CApplicationAssociationRegistration **a1)
{
  __int64 result; // rax
  CApplicationAssociationRegistration *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CApplicationAssociationRegistration::Release )
      return CApplicationAssociationRegistration::Release(v3);
    else
      return v4();
  }
  return result;
}
