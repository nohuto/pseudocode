/*
 * XREFs of ?Invoke@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180143700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::Invoke(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HWND a2)
{
  (*(void (__fastcall **)(_QWORD, SystemSettings::Personalization::CSlideshowFolder *))(**((_QWORD **)this + 27) + 72LL))(
    *((_QWORD *)this + 27),
    this);
  return 0LL;
}
