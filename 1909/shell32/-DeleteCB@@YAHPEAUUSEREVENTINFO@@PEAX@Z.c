/*
 * XREFs of ?DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z @ 0x180377870
 * Callers:
 *     ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x1803779F0 (-KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DeleteCB(_QWORD *p, void *pData)
{
  IUnknown *v3; // rbx

  if ( *p )
    v3 = 0LL;
  else
    v3 = (IUnknown *)p[3];
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  }
  operator delete(p);
  return 1LL;
}
