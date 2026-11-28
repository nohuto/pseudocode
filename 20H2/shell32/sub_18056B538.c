/*
 * XREFs of sub_18056B538 @ 0x18056B538
 * Callers:
 *     sub_18056B650 @ 0x18056B650 (sub_18056B650.c)
 * Callees:
 *     sub_180010E24 @ 0x180010E24 (sub_180010E24.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18002536C @ 0x18002536C (sub_18002536C.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 *     sub_1801EB380 @ 0x1801EB380 (sub_1801EB380.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18056B538(__int64 a1)
{
  __int64 v2; // rdi
  int LastError; // eax

  *(_QWORD *)a1 = &off_1805954B8;
  *(_QWORD *)(a1 + 8) = off_180595478;
  *(_QWORD *)(a1 + 16) = off_180595430;
  v2 = a1 + 168;
  *(_QWORD *)(a1 + 168) = off_180595428;
  if ( *(_QWORD *)(a1 + 176) )
  {
    if ( !sub_1801EB380(a1 + 168) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      sub_1801DF844(LastError);
      __debugbreak();
    }
    *(_QWORD *)(v2 + 8) = 0LL;
  }
  sub_18001D3AC((__int64 *)(a1 + 152));
  sub_18002536C(a1 + 96);
  sub_180010E24(a1 + 64);
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_18001D3AC((__int64 *)(a1 + 40));
}
