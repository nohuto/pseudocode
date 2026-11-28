/*
 * XREFs of ?Destroy@CServiceModule@@QEAAXXZ @ 0x18001477C
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x180018010 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180018AA0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18000D0F0 (_guard_dispatch_icall_nop.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x180018F9C (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F3D0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::Destroy(CServiceModule *this)
{
  _QWORD *v2; // rdi
  char *v3; // rsi
  __int64 v4; // rbp

  v2 = (_QWORD *)((char *)this + 560);
  v3 = (char *)this + 608;
  v4 = 6LL;
  do
  {
    SH<void *,SH_HANDLE>::Reset(v3);
    if ( *v2 )
      (**(void (__fastcall ***)(_QWORD, __int64))*v2)(*v2, 1LL);
    v3 += 8;
    ++v2;
    --v4;
  }
  while ( v4 );
  *(_QWORD *)this = 0LL;
  if ( *((_QWORD *)this + 1) )
    CServiceModule::SetServiceStatusHelper(this, 1u);
}
