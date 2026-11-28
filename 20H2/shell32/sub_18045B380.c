/*
 * XREFs of sub_18045B380 @ 0x18045B380
 * Callers:
 *     sub_18045DE20 @ 0x18045DE20 (sub_18045DE20.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C64E8 @ 0x1800C64E8 (sub_1800C64E8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18045B380(_QWORD *a1)
{
  volatile signed __int32 *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rcx

  v2 = (volatile signed __int32 *)a1[4];
  if ( v2 )
    sub_1800C64E8(v2);
  v3 = (void *)a1[2];
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    a1[2] = 0LL;
  }
  v4 = a1[1];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
