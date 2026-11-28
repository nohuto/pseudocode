/*
 * XREFs of ?_OnClipboardChange@CDefView@@AEAA_JXZ @ 0x180192014
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007C048 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnClipboardChange(CDefView *this)
{
  int v1; // eax
  __int64 v3; // rcx

  v1 = *((_DWORD *)this + 200);
  if ( (v1 & 4) != 0 )
  {
    *((_DWORD *)this + 200) = v1 & 0xFFFFFFFB;
    v3 = *((_QWORD *)this + 152);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 352LL))(v3, 0LL);
    ChangeClipboardChain(*((HWND *)this + 79), *((HWND *)this + 104));
    *((_DWORD *)this + 200) &= ~8u;
    *((_QWORD *)this + 104) = 0LL;
  }
  return 0LL;
}
