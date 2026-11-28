/*
 * XREFs of ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x18009AAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CRefCountedObject@VShellExperienceAppidRegistration@@@@QEAAPEAXI@Z @ 0x180113C78 (--_G-$CRefCountedObject@VShellExperienceAppidRegistration@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CRefCountedObject<ShellExperienceAppidRegistration>::Release(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    CRefCountedObject<ShellExperienceAppidRegistration>::`scalar deleting destructor'();
  return v1;
}
