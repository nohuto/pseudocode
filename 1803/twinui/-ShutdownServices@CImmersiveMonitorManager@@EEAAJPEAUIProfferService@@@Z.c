/*
 * XREFs of ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z @ 0x180250320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     DPA_DestroyCallback @ 0x1803BB4D0 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1803BB4F0 (DPA_GetPtr.c)
 */

__int64 __fastcall CImmersiveMonitorManager::ShutdownServices(
        CImmersiveMonitorManager *this,
        struct IProfferService *a2)
{
  UINT_PTR v3; // rdx
  int i; // edi
  struct _DPA *v6; // rcx
  int v7; // eax
  _QWORD **Ptr; // rax
  __int64 *v9; // rcx
  __int64 v10; // rcx
  struct _DPA *v11; // rcx

  CImmersiveMonitorManager::_s_wpMonitorManager = 0LL;
  v3 = *((_QWORD *)this + 37);
  if ( v3 )
  {
    KillTimer(0LL, v3);
    *((_QWORD *)this + 37) = 0LL;
  }
  AcquireSRWLockExclusive(&SRWLock);
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 18);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    Ptr = (_QWORD **)g_pfn_DPA_GetPtr(v6, i);
    (*(void (__fastcall **)(_QWORD *))(*Ptr[2] + 216LL))(Ptr[2]);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  v9 = (__int64 *)*((_QWORD *)this + 38);
  if ( v9 )
  {
    v10 = *v9;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 216LL))(v10);
    AcquireSRWLockExclusive(&SRWLock);
    IUnknown_SetSite(**((IUnknown ***)this + 38), 0LL);
    *(_QWORD *)(*((_QWORD *)this + 38) + 8LL) = 0LL;
    v11 = (struct _DPA *)*((_QWORD *)this + 18);
    if ( v11 )
    {
      g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)DPA_DeleteCB<ImmersiveMonitorInfo>, 0LL);
      *((_QWORD *)this + 18) = 0LL;
    }
    *((_BYTE *)this + 280) = 0;
    ReleaseSRWLockExclusive(&SRWLock);
  }
  return ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
           a2,
           *((unsigned int *)this + 38));
}
