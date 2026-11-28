/*
 * XREFs of sub_1800BC3D0 @ 0x1800BC3D0
 * Callers:
 *     sub_18005D270 @ 0x18005D270 (sub_18005D270.c)
 *     sub_1800A2A8C @ 0x1800A2A8C (sub_1800A2A8C.c)
 *     sub_1800CD970 @ 0x1800CD970 (sub_1800CD970.c)
 *     sub_1800CED1C @ 0x1800CED1C (sub_1800CED1C.c)
 *     sub_18011EDDC @ 0x18011EDDC (sub_18011EDDC.c)
 *     sub_18011EE98 @ 0x18011EE98 (sub_18011EE98.c)
 *     sub_180224DF8 @ 0x180224DF8 (sub_180224DF8.c)
 *     sub_180233B88 @ 0x180233B88 (sub_180233B88.c)
 *     sub_180233D60 @ 0x180233D60 (sub_180233D60.c)
 *     sub_180233ED4 @ 0x180233ED4 (sub_180233ED4.c)
 *     sub_18027DEB4 @ 0x18027DEB4 (sub_18027DEB4.c)
 *     sub_180294464 @ 0x180294464 (sub_180294464.c)
 *     sub_18029CAC8 @ 0x18029CAC8 (sub_18029CAC8.c)
 *     sub_18029CB0C @ 0x18029CB0C (sub_18029CB0C.c)
 *     sub_180357890 @ 0x180357890 (sub_180357890.c)
 *     sub_1803DBF14 @ 0x1803DBF14 (sub_1803DBF14.c)
 *     sub_1803DBF3C @ 0x1803DBF3C (sub_1803DBF3C.c)
 *     sub_1803DBF78 @ 0x1803DBF78 (sub_1803DBF78.c)
 *     sub_1803DBFA0 @ 0x1803DBFA0 (sub_1803DBFA0.c)
 *     sub_1803FFEDC @ 0x1803FFEDC (sub_1803FFEDC.c)
 *     sub_18043FD04 @ 0x18043FD04 (sub_18043FD04.c)
 *     sub_18043FE54 @ 0x18043FE54 (sub_18043FE54.c)
 *     sub_18049C848 @ 0x18049C848 (sub_18049C848.c)
 *     sub_18055BB8C @ 0x18055BB8C (sub_18055BB8C.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BC3D0(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860(a1 + 12);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
