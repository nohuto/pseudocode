/*
 * XREFs of ?IsRunning@CBackstackApp@@UEAA_NXZ @ 0x18017BE40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CBackstackApp::IsRunning(CBackstackApp *this)
{
  IImmersiveApplication *ptr; // rcx
  char v2; // bl
  int fRunning; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spApp.ptr_;
  v2 = 1;
  fRunning = 1;
  if ( ptr->IsRunning(ptr, &fRunning) < 0 || !fRunning )
    return 0;
  return v2;
}
