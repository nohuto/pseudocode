/*
 * XREFs of sub_180409160 @ 0x180409160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180409160(
        DirectUI::Element *a1,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, HDC, struct tagRECT *, bool); // rbx
  bool IsRTL; // al
  struct tagRECT v10; // [rsp+30h] [rbp-48h] BYREF

  DirectUI::Element::Paint(a1, a2, a3, a4, a5, &v10);
  v7 = *((_QWORD *)a1 + 25);
  if ( v7 )
  {
    v8 = *(void (__fastcall **)(__int64, HDC, struct tagRECT *, bool))(*(_QWORD *)v7 + 64LL);
    IsRTL = DirectUI::Element::IsRTL(a1);
    v8(v7, a2, &v10, IsRTL);
  }
}
