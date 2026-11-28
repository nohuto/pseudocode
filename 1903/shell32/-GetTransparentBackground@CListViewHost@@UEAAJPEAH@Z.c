/*
 * XREFs of ?GetTransparentBackground@CListViewHost@@UEAAJPEAH@Z @ 0x18009B440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetTransparentBackground(CListViewHost *this, unsigned int *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 99) + 640LL))(*((_QWORD *)this + 99), &v4);
  *a2 = (v4 >> 22) & 1;
  return 0LL;
}
