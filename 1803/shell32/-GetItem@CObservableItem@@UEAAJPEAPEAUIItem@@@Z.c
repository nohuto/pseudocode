/*
 * XREFs of ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z @ 0x180344610
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CObservableItem::GetItem(CObservableItem *this, struct IItem **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IItem **); // rcx
  unsigned int v3; // ebx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IItem **))*((_QWORD *)this + 18);
  if ( v2 )
  {
    return (unsigned int)(**v2)(v2, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, a2);
  }
  else
  {
    v3 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  return v3;
}
