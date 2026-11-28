/*
 * XREFs of ?UnsubscribeFromServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18028C6A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::UnsubscribeFromServices(CLayoutManager *this, struct IServiceProvider *a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(__int64, struct IServiceProvider *))(*(_QWORD *)v3 + 16LL))(v3, a2);
  }
  *((_DWORD *)this + 17) = 0;
  return 0LL;
}
