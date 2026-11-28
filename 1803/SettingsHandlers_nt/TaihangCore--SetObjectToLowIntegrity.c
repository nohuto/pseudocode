/*
 * XREFs of TaihangCore::SetObjectToLowIntegrity @ 0x1802556B4
 * Callers:
 *     ??0RWLockIPC@TaihangCore@@QEAA@PEBG@Z @ 0x18007792C (--0RWLockIPC@TaihangCore@@QEAA@PEBG@Z.c)
 *     ?Initialize@RWLockIPC@TaihangCore@@IEAAXPECIPEBG@Z @ 0x180077E10 (-Initialize@RWLockIPC@TaihangCore@@IEAAXPECIPEBG@Z.c)
 *     ?SetObjectToLowIntegrity@TaihangCore@@YA_NPEAX@Z @ 0x1802556AC (-SetObjectToLowIntegrity@TaihangCore@@YA_NPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::SetObjectToLowIntegrity(HANDLE handle)
{
  bool v1; // bl
  PACL pSacl; // [rsp+40h] [rbp-18h] BYREF
  BOOL bSaclDefaulted; // [rsp+68h] [rbp+10h] BYREF
  BOOL bSaclPresent; // [rsp+70h] [rbp+18h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+78h] [rbp+20h] BYREF

  v1 = 0;
  pSecurityDescriptor = 0LL;
  pSacl = 0LL;
  bSaclPresent = 0;
  bSaclDefaulted = 0;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"S:(ML;;NW;;;LW)", 1u, &pSecurityDescriptor, 0LL) )
  {
    if ( GetSecurityDescriptorSacl(pSecurityDescriptor, &bSaclPresent, &pSacl, &bSaclDefaulted) )
      v1 = SetSecurityInfo(handle, SE_KERNEL_OBJECT, 0x10u, 0LL, 0LL, 0LL, pSacl) == 0;
    LocalFree(pSecurityDescriptor);
  }
  return v1;
}
