/*
 * XREFs of ?Initialize@CConflictDialogData@@UEAAJPEAUIConflictInterrupt@@@Z @ 0x180444DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 */

__int64 __fastcall CConflictDialogData::Initialize(struct IUnknown **this, struct IUnknown *a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  int *v6; // r14
  CPublishedItemsService *v7; // rcx
  SIZE_T v8; // rcx
  struct IUnknown *v9; // rax
  __int64 v10; // rcx

  v2 = 0;
  if ( !a2 )
  {
    v5 = -2147024809;
LABEL_12:
    v7 = WPP_GLOBAL_Control;
LABEL_13:
    if ( v7 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 2) != 0 )
      WPP_SF_d(*((_QWORD *)v7 + 2), 0x5Fu, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, v5);
    return (unsigned int)v5;
  }
  ATL::AtlComPtrAssign(this + 8, a2);
  v6 = (int *)(this + 7);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, char *))a2->lpVtbl[2].Release)(a2, (char *)this + 56);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, *v6);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v5 < 0 )
    goto LABEL_13;
  v8 = 4LL * (unsigned int)*v6;
  *((_DWORD *)this + 10) = 0;
  v9 = (struct IUnknown *)CoTaskMemAlloc(v8);
  this[6] = v9;
  if ( !v9 )
  {
    v5 = -2147024882;
    goto LABEL_12;
  }
  v5 = 0;
  if ( *v6 )
  {
    do
    {
      v10 = v2++;
      *((_DWORD *)&this[6]->lpVtbl + v10) = 3;
    }
    while ( v2 < *v6 );
  }
  *((_BYTE *)this + 36) = 1;
  return (unsigned int)v5;
}
