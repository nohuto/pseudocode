/*
 * XREFs of ?RealMessage@CHomeGroupUserGroupedViewCB@@UEAAJI_K_J@Z @ 0x18048A620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CHomeGroupUserGroupedViewCB::RealMessage(CHomeGroupUserGroupedViewCB *this, int a2, int a3, WCHAR *a4)
{
  if ( a2 == 54 || a2 == 101 )
    return LoadStringW(g_hinst, 0x8954u, a4, a3);
  else
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
}
