/*
 * XREFs of ?DispatchQueueItem@CTaskLock@@QEAA_NXZ @ 0x180512A70
 * Callers:
 *     ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805147E0 (-_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800341F0 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CTaskLock::DispatchQueueItem(CTaskLock *this)
{
  char v2; // bp
  int *v3; // rax
  int v4; // ecx
  __int64 *v5; // rdi
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // rax

  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = (int *)*((_QWORD *)this + 11);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 <= 0 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = (__int64 *)g_pfn_DPA_DeletePtr(*((HDPA *)this + 11), 0);
    v3 = (int *)*((_QWORD *)this + 11);
  }
  if ( v3 )
    v6 = *v3;
  else
    v6 = 0;
  if ( v6 > 0 )
    v2 = (*(__int64 (__fastcall **)(CTaskLock *))(*(_QWORD *)this + 24LL))(this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v5 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64 *))(*v5 + 48))(v5) )
    {
      v7 = *v5;
      v8 = (**(__int64 (__fastcall ***)(CTaskLock *))this)(this);
      (*(void (__fastcall **)(__int64 *, __int64))(v7 + 32))(v5, v8);
    }
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  return v2;
}
