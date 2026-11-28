/*
 * XREFs of sub_1800C5700 @ 0x1800C5700
 * Callers:
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 *     sub_18008A1D0 @ 0x18008A1D0 (sub_18008A1D0.c)
 *     sub_1800C5D70 @ 0x1800C5D70 (sub_1800C5D70.c)
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C5700(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // r8
  int v4; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v6; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 1000) & 0x8000) != 0 )
  {
    v3 = 72LL;
  }
  else
  {
    SHGetSetSettings(&v6, 0x80u, 0);
    if ( (*(_BYTE *)&v6 & 0x20) == 0 )
      v1 = 72;
    v3 = v1;
  }
  v4 = *(_DWORD *)(a1 + 1000);
  if ( (v4 & 0x4040000) != 0 )
  {
    v3 = (unsigned int)v3 | 0x100004;
  }
  else if ( (v4 & 0x8000000) != 0 )
  {
    v3 = v3 & 0xF7FFFFF3 | 0x8000004;
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 880) + 648LL))(
           *(_QWORD *)(a1 + 880),
           135266508LL,
           v3,
           0LL);
}
