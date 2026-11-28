/*
 * XREFs of sub_18049C588 @ 0x18049C588
 * Callers:
 *     sub_18049FDD8 @ 0x18049FDD8 (sub_18049FDD8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A4EE8 @ 0x1803A4EE8 (sub_1803A4EE8.c)
 */

__int64 __fastcall sub_18049C588(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 32) = 1LL;
  *(_QWORD *)a1 = off_1805CC0E8;
  *(_QWORD *)(a1 + 8) = off_1805CC1B8;
  *(_QWORD *)(a1 + 16) = off_1805CC180;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1805CC430;
  *(_QWORD *)(a1 + 8) = off_1805CC410;
  *(_QWORD *)(a1 + 16) = off_1805CC4C8;
  sub_1803A4EE8(a1 + 72, 0);
  *(_DWORD *)(a1 + 88) = 0;
  result = a1;
  *(_DWORD *)(a1 + 96) = 0;
  return result;
}
