/*
 * XREFs of ?Release@CAssocShellElement@@UEAAKXZ @ 0x18005C4B0
 * Callers:
 *     ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x180014D10 (--_GCAssocShellVerbElement@@UEAAPEAXI@Z.c)
 *     AssocKeyFromElement @ 0x180085534 (AssocKeyFromElement.c)
 *     ?Release@CAssocShellElement@@W7EAAKXZ @ 0x1800EE3B0 (-Release@CAssocShellElement@@W7EAAKXZ.c)
 *     ?Release@CAssocShellElement@@WCA@EAAKXZ @ 0x1800EE3C0 (-Release@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?Release@CAssocShellElement@@WCI@EAAKXZ @ 0x1800EE3D0 (-Release@CAssocShellElement@@WCI@EAAKXZ.c)
 *     ?Release@CAssocSyncRootShellElement@@UEAAKXZ @ 0x1801B9140 (-Release@CAssocSyncRootShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x1800156D0 (--_ECAssocApplicationElement@@UEAAPEAXI@Z.c)
 *     ??_ECAssocProgidElement@@MEAAPEAXI@Z @ 0x180040120 (--_ECAssocProgidElement@@MEAAPEAXI@Z.c)
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x18009C970 (--_GCAssocKindElement@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::Release(CAssocShellElement *this)
{
  __int64 result; // rax
  CAssocApplicationElement *(__fastcall *v2)(CAssocApplicationElement *, char); // rax

  result = (unsigned int)(*((_DWORD *)this + 4) - 1);
  *((_DWORD *)this + 4) = result;
  if ( (int)result <= 0 )
  {
    v2 = *(CAssocApplicationElement *(__fastcall **)(CAssocApplicationElement *, char))(*(_QWORD *)this + 40LL);
    if ( v2 == CAssocProgidElement::`vector deleting destructor' )
    {
      CAssocProgidElement::`vector deleting destructor'(this, 1);
    }
    else if ( (char *)v2 == (char *)CAssocKindElement::`scalar deleting destructor' )
    {
      CAssocKindElement::`scalar deleting destructor'(this, 1u);
    }
    else if ( v2 == CAssocApplicationElement::`vector deleting destructor' )
    {
      CAssocApplicationElement::`vector deleting destructor'(this, 1);
    }
    else
    {
      v2(this, 1);
    }
    return 0LL;
  }
  return result;
}
