/*
 * XREFs of _CRT_INIT @ 0x1800ADC8C
 * Callers:
 *     __DllMainCRTStartup @ 0x1800ADF14 (__DllMainCRTStartup.c)
 * Callees:
 *     _amsg_exit_0 @ 0x1800AE7F2 (_amsg_exit_0.c)
 *     _IsNonwritableInCurrentImage @ 0x1800AE850 (_IsNonwritableInCurrentImage.c)
 *     _initterm_0 @ 0x1800AE9D6 (_initterm_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRT_INIT(void *hDllHandle, unsigned int dwReason, void *lpreserved)
{
  int v5; // r14d
  void *StackBase; // rsi
  signed __int64 v7; // rax
  void (__fastcall **v8)(); // rbp
  void (**v9)(void); // rsi
  void (__fastcall **v10)(); // r12
  void (__fastcall **v11)(); // r15
  void (*v12)(void); // rax
  int v13; // ebp
  void *v14; // rsi
  signed __int64 v15; // rax
  __int64 (**v16)(void); // rsi
  int v17; // eax

  if ( !dwReason )
  {
    if ( _proc_attached > 0 )
    {
      v5 = 0;
      --_proc_attached;
      StackBase = NtCurrentTeb()->NtTib.StackBase;
      while ( 1 )
      {
        v7 = _InterlockedCompareExchange64(
               (volatile signed __int64 *)&_native_startup_lock,
               (signed __int64)StackBase,
               0LL);
        if ( !v7 )
          break;
        if ( (void *)v7 == StackBase )
        {
          v5 = 1;
          break;
        }
        Sleep(0x3E8u);
      }
      if ( _native_startup_state == __initialized )
      {
        v8 = _onexitbegin;
        if ( _onexitbegin )
        {
          v9 = _onexitend;
          v10 = _onexitbegin;
          v11 = _onexitend;
          while ( --v9 >= v8 )
          {
            v12 = *v9;
            if ( *v9 )
            {
              *v9 = 0LL;
              v12();
              if ( v10 != _onexitbegin || v11 != _onexitend )
              {
                v10 = _onexitbegin;
                v8 = _onexitbegin;
                v11 = _onexitend;
                v9 = _onexitend;
              }
            }
          }
          free(v8);
          _onexitend = 0LL;
          _onexitbegin = 0LL;
        }
        _native_startup_state = __uninitialized;
        if ( !v5 )
          _InterlockedExchange64((volatile __int64 *)&_native_startup_lock, 0LL);
      }
      else
      {
        amsg_exit_0(31LL);
      }
      return 1LL;
    }
    return 0LL;
  }
  if ( dwReason == 1 )
  {
    v13 = 0;
    v14 = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v15 = _InterlockedCompareExchange64((volatile signed __int64 *)&_native_startup_lock, (signed __int64)v14, 0LL);
      if ( !v15 )
        break;
      if ( (void *)v15 == v14 )
      {
        v13 = 1;
        break;
      }
      Sleep(0x3E8u);
    }
    if ( _native_startup_state )
    {
      amsg_exit_0(31LL);
    }
    else
    {
      v16 = (__int64 (**)(void))_xi_a;
      _native_startup_state = __initializing;
      v17 = 0;
      if ( _xi_a < _xi_z )
      {
        while ( !v17 )
        {
          if ( *v16 )
            v17 = (*v16)();
          if ( ++v16 >= (__int64 (**)(void))_xi_z )
          {
            if ( !v17 )
              goto LABEL_37;
            return 0LL;
          }
        }
        return 0LL;
      }
LABEL_37:
      initterm_0(_xc_a, _xc_z);
      _native_startup_state = __initialized;
    }
    if ( !v13 )
      _InterlockedExchange64((volatile __int64 *)&_native_startup_lock, 0LL);
    if ( _dyn_tls_init_callback && IsNonwritableInCurrentImage((unsigned __int8 *)&_dyn_tls_init_callback) )
      _dyn_tls_init_callback(hDllHandle, 2u, lpreserved);
    ++_proc_attached;
  }
  return 1LL;
}
