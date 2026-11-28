/*
 * XREFs of ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x180025A10
 * Callers:
 *     ?Destroy@CPropertyControlBase@@W7EAAJXZ @ 0x18012C0E0 (-Destroy@CPropertyControlBase@@W7EAAJXZ.c)
 *     ?Destroy@CHyperlinkPropertyControl@@UEAAJXZ @ 0x1802EE3F0 (-Destroy@CHyperlinkPropertyControl@@UEAAJXZ.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800BB9B0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18040730C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

__int64 __fastcall CPropertyControlBase::Destroy(CPropertyControlBase *this)
{
  CPropertyControlBase *v3; // rbx

  if ( *((_QWORD *)this + 6) )
  {
    v3 = (CPropertyControlBase *)((char *)this - 64);
    *((_DWORD *)this + 9) = 1;
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 8) + 64LL))((char *)this - 64);
    CPropertyControlBase::_SetDesiredState(v3, 0, 31);
    (*(void (__fastcall **)(CPropertyControlBase *, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    *((_QWORD *)this + 7) = 0LL;
    SafeDestroyWindow((HWND *)this + 6);
  }
  return 0LL;
}
