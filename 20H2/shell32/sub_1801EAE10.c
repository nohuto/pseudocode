/*
 * XREFs of sub_1801EAE10 @ 0x1801EAE10
 * Callers:
 *     sub_180022B04 @ 0x180022B04 (sub_180022B04.c)
 *     sub_1800235AC @ 0x1800235AC (sub_1800235AC.c)
 *     sub_1800261D0 @ 0x1800261D0 (sub_1800261D0.c)
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 *     sub_1801E4884 @ 0x1801E4884 (sub_1801E4884.c)
 *     sub_1801E79E0 @ 0x1801E79E0 (sub_1801E79E0.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     sub_1801FFB7C @ 0x1801FFB7C (sub_1801FFB7C.c)
 *     sub_1802003CC @ 0x1802003CC (sub_1802003CC.c)
 *     sub_180219128 @ 0x180219128 (sub_180219128.c)
 *     sub_180230D60 @ 0x180230D60 (sub_180230D60.c)
 *     sub_18025CD28 @ 0x18025CD28 (sub_18025CD28.c)
 *     sub_18025DC90 @ 0x18025DC90 (sub_18025DC90.c)
 *     sub_180260B18 @ 0x180260B18 (sub_180260B18.c)
 *     sub_180260BCC @ 0x180260BCC (sub_180260BCC.c)
 *     sub_180260CF8 @ 0x180260CF8 (sub_180260CF8.c)
 *     sub_180261A40 @ 0x180261A40 (sub_180261A40.c)
 *     sub_180261B64 @ 0x180261B64 (sub_180261B64.c)
 *     sub_180263138 @ 0x180263138 (sub_180263138.c)
 *     sub_180263960 @ 0x180263960 (sub_180263960.c)
 *     sub_180264EB4 @ 0x180264EB4 (sub_180264EB4.c)
 *     sub_180265D8C @ 0x180265D8C (sub_180265D8C.c)
 *     sub_1802B3200 @ 0x1802B3200 (sub_1802B3200.c)
 *     sub_180409900 @ 0x180409900 (sub_180409900.c)
 *     sub_18040B89C @ 0x18040B89C (sub_18040B89C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EAE10(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a1)(a1, &unk_180627830, &v6) < 0 )
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, a2);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
