/*
 * XREFs of ?_GetExtPage@CCDBurn@@AEAAJHHPEAPEAU_PSP@@@Z @ 0x1801B3750
 * Callers:
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x1801B37C4 (-_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCDBurn::_GetExtPage(HDPA *this, int a2, int a3, struct _PSP **a4)
{
  unsigned int v6; // ebx
  __int64 *Ptr; // rax
  __int64 v8; // r8

  *a4 = 0LL;
  v6 = -2147467259;
  Ptr = (__int64 *)g_pfn_DPA_GetPtr(this[99], a2 - 1LL);
  if ( Ptr )
  {
    v8 = *Ptr;
    if ( a3 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, struct _PSP **))(v8 + 32))(Ptr, a4);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, struct _PSP **))(v8 + 40))(Ptr, a4);
  }
  return v6;
}
