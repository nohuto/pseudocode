/*
 * XREFs of ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z @ 0x18039E6D0
 * Callers:
 *     ?SetProgress@CProgressDialog@@UEAAJKK@Z @ 0x18039E730 (-SetProgress@CProgressDialog@@UEAAJKK@Z.c)
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z @ 0x18039EE90 (-UpdateProgress@CProgressDialog@@UEAAJ_K0@Z.c)
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x18039F13C (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialog::SetProgress64(CProgressDialog *this)
{
  unsigned int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  if ( !v2 )
    PostMessageW(*((HWND *)this + 12), 0x8007u, 0LL, 0LL);
  return v2;
}
