/*
 * XREFs of sub_180077428 @ 0x180077428
 * Callers:
 *     sub_1800773E0 @ 0x1800773E0 (sub_1800773E0.c)
 *     sub_1802FBA38 @ 0x1802FBA38 (sub_1802FBA38.c)
 * Callees:
 *     sub_180077838 @ 0x180077838 (sub_180077838.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall sub_180077428(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  _UNKNOWN **result; // rax
  __int64 v7; // rcx

  *a1 = &off_180590B18;
  a1[1] = off_180590AD8;
  a1[2] = off_180590AB0;
  a1[3] = off_180590A90;
  a1[4] = off_180590A70;
  a1[5] = off_180590A50;
  a1[6] = off_180590A28;
  a1[7] = off_180590A00;
  a1[8] = off_1805909D0;
  sub_180077838();
  v2 = (void *)a1[16];
  if ( v2 )
  {
    sub_1800A75B0(v2);
    a1[16] = 0LL;
  }
  v3 = a1[17];
  if ( v3 )
  {
    a1[17] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = a1[14];
  if ( v4 )
  {
    a1[14] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (void *)a1[13];
  a1[13] = 0LL;
  if ( v5 )
    CoTaskMemFree(v5);
  result = &off_1805908E0;
  a1[8] = &off_1805908E0;
  v7 = a1[9];
  a1[9] = 0LL;
  if ( v7 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return result;
}
