/*
 * XREFs of sub_180483F90 @ 0x180483F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180482C7C @ 0x180482C7C (sub_180482C7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180483F90(_DWORD *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rbx

  v2 = sub_1801119B0(0x48uLL);
  v3 = 0LL;
  if ( v2 )
    v3 = sub_180482C7C((__int64)v2);
  a1[6] = v3 == 0 ? 0x8007000E : 0;
  if ( v3 )
  {
    a1[6] = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
              v3,
              *(_QWORD *)a1,
              *((_QWORD *)a1 + 1),
              *((_QWORD *)a1 + 2));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
