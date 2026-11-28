/*
 * XREFs of ?Release@CAssocElement@@UEAAKXZ @ 0x1800155D0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800146C4 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocKeyFromElement @ 0x180085534 (AssocKeyFromElement.c)
 *     ?Release@CAssocElement@@W7EAAKXZ @ 0x1800EE3A0 (-Release@CAssocElement@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x180014D10 (--_GCAssocShellVerbElement@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::Release(CAssocElement *this)
{
  unsigned __int32 v1; // ebx
  CAssocShellVerbElement *(__fastcall *v3)(CAssocShellVerbElement *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v3 = *(CAssocShellVerbElement *(__fastcall **)(CAssocShellVerbElement *, char))(*(_QWORD *)this + 40LL);
    if ( v3 == CAssocShellVerbElement::`scalar deleting destructor' )
      CAssocShellVerbElement::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
