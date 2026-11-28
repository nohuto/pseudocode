/*
 * XREFs of sub_1803227F0 @ 0x1803227F0
 * Callers:
 *     sub_18032379C @ 0x18032379C (sub_18032379C.c)
 * Callees:
 *     sub_1800B06B0 @ 0x1800B06B0 (sub_1800B06B0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180322918 @ 0x180322918 (sub_180322918.c)
 *     sub_180322F40 @ 0x180322F40 (sub_180322F40.c)
 *     sub_180323D0C @ 0x180323D0C (sub_180323D0C.c)
 *     sub_180323F38 @ 0x180323F38 (sub_180323F38.c)
 */

__int64 __fastcall sub_1803227F0(LPVOID *a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_1806210D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = (IStream *)a1[3];
  if ( v4 )
  {
    CoGetInterfaceAndReleaseStream(v4, &stru_1805F6608, a1 + 2);
    a1[3] = 0LL;
  }
  if ( a1[2] )
  {
    v5 = (unsigned __int64)a1[4];
    if ( v5 <= 0xFFFFFFFF )
    {
      switch ( (_DWORD)v5 )
      {
        case 0x8B:
          sub_180323F38(*a1, a1[1]);
          break;
        case 0xFFFFFFFB:
          sub_180322F40(0xFFFFFFFFLL, a1[2]);
          break;
        case 0xFFFFFFFE:
          sub_180322918(a1);
          break;
        case 0xFFFFFFFF:
          sub_180323D0C(*a1, a1[1]);
          break;
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)a1[2] + 16LL))(a1[2]);
  }
  sub_1800B06B0((volatile signed __int32 *)*a1, a2);
  LocalFree(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180620B00, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
