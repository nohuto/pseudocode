/*
 * XREFs of ?v_ShutdownServices@CBackstackManager@@MEAAJPEAUIProfferService@@@Z @ 0x18017AAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::v_ShutdownServices(CBackstackManager *this, struct IProfferService *a2)
{
  IUnknown *v3; // rcx
  __int64 v4; // rcx

  v3 = (IUnknown *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    v4 = *((_QWORD *)this + 14);
    if ( v4 )
    {
      *((_QWORD *)this + 14) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return 0LL;
}
