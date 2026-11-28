/*
 * XREFs of ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180024BC0
 * Callers:
 *     ExtensionProgIdExists @ 0x180024460 (ExtensionProgIdExists.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x1800245A4 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetExtensionProgIds @ 0x180024870 (GetExtensionProgIds.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C93F0 (GetPackageFamilyNameFromProgId.c)
 *     RemoveExtensionProgIds @ 0x1800C9690 (RemoveExtensionProgIds.c)
 * Callees:
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x1800404A8 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 */

PVOID __fastcall Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
        PVOID *a1,
        PVOID a2)
{
  PVOID result; // rax

  result = *a1;
  if ( *a1 != a2 )
  {
    if ( result )
      Common::StringBuffer::`scalar deleting destructor'(*a1, 1u);
    *a1 = a2;
    return a2;
  }
  return result;
}
