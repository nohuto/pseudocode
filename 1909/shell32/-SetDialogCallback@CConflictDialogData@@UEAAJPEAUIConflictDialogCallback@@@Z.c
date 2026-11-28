/*
 * XREFs of ?SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z @ 0x1804467B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803B0124 (WPP_SF_q.c)
 */

__int64 __fastcall CConflictDialogData::SetDialogCallback(CConflictDialogData *this, struct IUnknown *a2)
{
  CPublishedItemsService *v4; // rcx
  int v5; // ebx
  char *v6; // rdx

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x60u,
      (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
      (__int64)a2);
    v4 = WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 44) )
  {
    v5 = -2147483634;
LABEL_11:
    if ( v4 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 2) != 0 )
      WPP_SF_d(*((_QWORD *)v4 + 2), 0x61u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, v5);
    return (unsigned int)v5;
  }
  ATL::AtlComPtrAssign((struct IUnknown **)this + 10, a2);
  if ( *((_QWORD *)this + 10) )
    v6 = (char *)this + 16;
  else
    v6 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 88LL))(*((_QWORD *)this + 9), v6);
  if ( v5 < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
