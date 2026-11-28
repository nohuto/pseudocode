/*
 * XREFs of sub_1802F61FC @ 0x1802F61FC
 * Callers:
 *     sub_1802F41F4 @ 0x1802F41F4 (sub_1802F41F4.c)
 *     sub_1802F62F0 @ 0x1802F62F0 (sub_1802F62F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB6B4 @ 0x1801EB6B4 (sub_1801EB6B4.c)
 *     sub_1802013FC @ 0x1802013FC (sub_1802013FC.c)
 *     sub_1802F59C0 @ 0x1802F59C0 (sub_1802F59C0.c)
 *     sub_1802F72F0 @ 0x1802F72F0 (sub_1802F72F0.c)
 */

__int64 __fastcall sub_1802F61FC(IUnknown *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]

  v2 = sub_1802F72F0(0LL);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64 *))a1->lpVtbl[1].QueryInterface)(
           a1,
           0LL,
           &unk_1805F6618,
           &stru_1805F6608,
           &v7);
    if ( v2 >= 0 )
    {
      v2 = SHSimulateDrop(v8, v7, 0LL, 0LL, 0LL);
      if ( sub_1801EB6B4(v3) )
      {
        v5 = sub_1802013FC(v4, (void (*)(void))sub_1801E2190);
        sub_1802F59C0((__int64)v5, a1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
