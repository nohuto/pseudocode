/*
 * XREFs of sub_180070720 @ 0x180070720
 * Callers:
 *     sub_1800706DC @ 0x1800706DC (sub_1800706DC.c)
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1801EC140 @ 0x1801EC140 (sub_1801EC140.c)
 *     sub_1801F5D1C @ 0x1801F5D1C (sub_1801F5D1C.c)
 *     sub_1801FB8A0 @ 0x1801FB8A0 (sub_1801FB8A0.c)
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 *     sub_1801FD310 @ 0x1801FD310 (sub_1801FD310.c)
 *     sub_1801FD3C4 @ 0x1801FD3C4 (sub_1801FD3C4.c)
 * Callees:
 *     sub_1800677F4 @ 0x1800677F4 (sub_1800677F4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180070720(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  v2 = *(_QWORD *)(a1 + 832);
  if ( v2 && (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &unk_1805F5A50, &v4) >= 0 )
    v1 = sub_1800677F4(v4);
  sub_1800E2310(&v4);
  return v1;
}
