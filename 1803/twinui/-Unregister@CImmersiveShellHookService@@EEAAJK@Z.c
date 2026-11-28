/*
 * XREFs of ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x18032E240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___ @ 0x18032D93C (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_2b6d717be300ca.c)
 */

__int64 __fastcall CImmersiveShellHookService::Unregister(CImmersiveShellHookService *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  __int64 v5; // rbx
  int v6; // esi
  int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v16; // [rsp+60h] [rbp+18h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v5 = 0LL;
  if ( a2 )
  {
    v7 = a2 - 1;
    v6 = 0;
    if ( v7 < *((_DWORD *)this + 42) )
    {
      v8 = *((_QWORD *)this + 20);
      v9 = *(_QWORD *)(v8 + 8LL * v7);
      if ( v9 )
      {
        if ( (unsigned __int64)v7 < *((_QWORD *)this + 21) )
        {
          v10 = (_QWORD *)(v8 + 8LL * v7);
          if ( v10 )
            *v10 = 0LL;
        }
        --*((_DWORD *)this + 48);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      else
      {
        v6 = -2147024809;
      }
    }
    else
    {
      v6 = -2147024809;
    }
  }
  else
  {
    v6 = -2147024809;
  }
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v11 = 0LL;
    v16 = &v15;
    if ( *((_QWORD *)this + 21) )
    {
      do
      {
        v12 = *((_QWORD *)this + 20);
        v13 = *(_QWORD *)(v12 + 8 * v11);
        if ( v13 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*(_QWORD *)(v12 + 8 * v11));
          CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___(
            v13,
            &v16);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ++v11;
      }
      while ( v11 < *((_QWORD *)this + 21) );
      v5 = v15;
    }
    *((_QWORD *)this + 27) = v5;
  }
  LeaveCriticalSection(v2);
  return (unsigned int)v6;
}
