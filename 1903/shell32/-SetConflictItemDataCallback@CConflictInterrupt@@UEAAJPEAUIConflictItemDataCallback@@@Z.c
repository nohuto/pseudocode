/*
 * XREFs of ?SetConflictItemDataCallback@CConflictInterrupt@@UEAAJPEAUIConflictItemDataCallback@@@Z @ 0x1803B5E10
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803B0784 (WPP_SF_q.c)
 */

__int64 __fastcall CConflictInterrupt::SetConflictItemDataCallback(struct IUnknown **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  struct IUnknown *v5; // rcx
  int v6; // eax

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_e687a25b9dd03847e749daa19eedf461_Traceguids,
      (__int64)a2);
  }
  ATL::AtlComPtrAssign(this + 7, a2);
  v4 = 0;
  if ( !this[7] )
  {
    v5 = this[6];
    if ( v5 )
    {
      v6 = ((__int64 (__fastcall *)(struct IUnknown *))v5->lpVtbl[1].Release)(v5);
      v4 = v6;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_e687a25b9dd03847e749daa19eedf461_Traceguids,
          v6);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
