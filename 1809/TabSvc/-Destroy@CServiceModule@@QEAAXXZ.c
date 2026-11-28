/*
 * XREFs of ?Destroy@CServiceModule@@QEAAXXZ @ 0x1800157DC
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x180018F90 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180019A40 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x180019F3C (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::Destroy(CServiceModule *this)
{
  _QWORD *v2; // rdi
  char *v3; // rsi
  __int64 v4; // rbp

  v2 = (_QWORD *)((char *)this + 544);
  v3 = (char *)this + 592;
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
