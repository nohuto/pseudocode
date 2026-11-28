/*
 * XREFs of ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z @ 0x1803A0080
 * Callers:
 *     ?SetProgress@CProgressDialog@@UEAAJKK@Z @ 0x1803A00E0 (-SetProgress@CProgressDialog@@UEAAJKK@Z.c)
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z @ 0x1803A0840 (-UpdateProgress@CProgressDialog@@UEAAJ_K0@Z.c)
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x1803A0AEC (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialog::SetProgress64(CProgressDialog *this)
{
  unsigned int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  if ( !v2 )
    PostMessageW(*((HWND *)this + 12), 0x8007u, 0LL, 0LL);
  return v2;
}
