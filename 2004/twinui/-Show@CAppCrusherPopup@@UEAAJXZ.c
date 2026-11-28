/*
 * XREFs of ?Show@CAppCrusherPopup@@UEAAJXZ @ 0x18012DB80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusherPopup::Show(CAppCrusherPopup *this)
{
  int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 272LL))(*((_QWORD *)this + 3));
  if ( v2 < 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 168LL))(*((_QWORD *)this + 3), 0LL);
  return (unsigned int)v2;
}
