/*
 * XREFs of ??0CRefThread@@QEAA@PEAJPEAXK@Z @ 0x180092170
 * Callers:
 *     ??0CDuiRefThread@@QEAA@PEAJ_N@Z @ 0x18009210C (--0CDuiRefThread@@QEAA@PEAJ_N@Z.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001E7C0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

CRefThread *__fastcall CRefThread::CRefThread(CRefThread *this, int *a2, void *a3, int a4)
{
  CRefThread *result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)this);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CRefThread::`vftable';
  result = this;
  *((_DWORD *)this + 4) = a4;
  *((_QWORD *)this + 1) = a2;
  *a2 = 1;
  return result;
}
