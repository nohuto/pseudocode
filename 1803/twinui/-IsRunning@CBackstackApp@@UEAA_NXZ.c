/*
 * XREFs of ?IsRunning@CBackstackApp@@UEAA_NXZ @ 0x180105AB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CBackstackApp::IsRunning(CBackstackApp *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 56LL))(*((_QWORD *)this + 2), &v2);
  return v2 != 0;
}
