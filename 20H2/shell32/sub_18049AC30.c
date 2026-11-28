/*
 * XREFs of sub_18049AC30 @ 0x18049AC30
 * Callers:
 *     sub_1803AD9F0 @ 0x1803AD9F0 (sub_1803AD9F0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18049AC30(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx

  *a1 = &off_1805BFFA8;
  v2 = (void *)a1[3];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    a1[3] = 0LL;
  }
  v3 = a1[2];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
