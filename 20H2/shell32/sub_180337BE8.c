/*
 * XREFs of sub_180337BE8 @ 0x180337BE8
 * Callers:
 *     sub_1803383B8 @ 0x1803383B8 (sub_1803383B8.c)
 *     sub_180339620 @ 0x180339620 (sub_180339620.c)
 *     sub_18033994C @ 0x18033994C (sub_18033994C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_180337BE8(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  sub_1800444F8(a1);
  sub_1800444F8(a1 + 1);
  v2 = a1[4];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  sub_1800444F8(a1 + 4);
  v3 = a1[2];
  a1[2] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = a1[3];
  a1[3] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return LocalFree(a1);
}
