/*
 * XREFs of sub_1804CC450 @ 0x1804CC450
 * Callers:
 *     sub_1804CC50C @ 0x1804CC50C (sub_1804CC50C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1804CC450(_QWORD *a1)
{
  HWND *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v2 = (HWND *)a1[11];
  if ( *v2 )
    LODWORD(v2) = DestroyWindow(*v2);
  v3 = a1[6];
  if ( v3 )
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = a1[5];
  if ( v4 )
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = a1[4];
  if ( v5 )
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = a1[3];
  if ( v6 )
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = a1[2];
  if ( v7 )
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = a1[1];
  if ( v8 )
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (int)v2;
}
