/*
 * XREFs of ?Release@CApplicationAssociationRegistration@@UEAAKXZ @ 0x18005B220
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB91C (-InternalRelease@-$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CApplicationAssociationRegistration@@W7EAAKXZ @ 0x1800ED180 (-Release@CApplicationAssociationRegistration@@W7EAAKXZ.c)
 *     ?Release@CApplicationAssociationRegistration@@WBA@EAAKXZ @ 0x1800ED190 (-Release@CApplicationAssociationRegistration@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationAssociationRegistration::Release(CApplicationAssociationRegistration *this)
{
  unsigned __int32 v2; // edi
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
    *((_QWORD *)this + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
    *((_QWORD *)this + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
