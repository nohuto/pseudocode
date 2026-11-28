/*
 * XREFs of __dyn_tls_dtor @ 0x18009E8D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _dyn_tls_dtor(__int64 a1, int a2)
{
  _QWORD *v2; // rdi
  int v3; // ebx
  void (**v4)(void); // rsi
  _QWORD *v5; // rbx

  if ( a2 == 3 || !a2 )
  {
    v2 = *(_QWORD **)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 80LL);
    if ( v2 )
    {
      do
      {
        v3 = *(_DWORD *)v2 - 1;
        if ( v3 >= 0 )
        {
          v4 = (void (**)(void))&v2[v3 + 2];
          do
          {
            if ( *v4 )
              (*v4)();
            --v4;
            --v3;
          }
          while ( v3 >= 0 );
        }
        v5 = (_QWORD *)v2[1];
        if ( v5 )
          free(v2);
        v2 = v5;
      }
      while ( v5 );
    }
  }
  return 1LL;
}
