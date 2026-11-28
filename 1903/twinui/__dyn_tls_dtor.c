/*
 * XREFs of __dyn_tls_dtor @ 0x1800B0130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _dyn_tls_dtor(void *hDllHandle, __int64 dwReason, void *lpreserved)
{
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  int v5; // ebx
  void (__fastcall **v6)(__int64, __int64, void *); // rsi
  _QWORD *v7; // rbx

  if ( (_DWORD)dwReason == 3 || !(_DWORD)dwReason )
  {
    v3 = (unsigned int)tls_index;
    v4 = *(_QWORD **)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 80LL);
    if ( v4 )
    {
      do
      {
        v5 = *(_DWORD *)v4 - 1;
        if ( v5 >= 0 )
        {
          v6 = (void (__fastcall **)(__int64, __int64, void *))&v4[v5 + 2];
          do
          {
            if ( *v6 )
              (*v6)(v3, dwReason, lpreserved);
            --v6;
            --v5;
          }
          while ( v5 >= 0 );
        }
        v7 = (_QWORD *)v4[1];
        if ( v7 )
          free(v4);
        v4 = v7;
      }
      while ( v7 );
    }
  }
  return 1LL;
}
