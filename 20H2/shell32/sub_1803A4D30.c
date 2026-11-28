/*
 * XREFs of sub_1803A4D30 @ 0x1803A4D30
 * Callers:
 *     sub_1803A6430 @ 0x1803A6430 (sub_1803A6430.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A4D30(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = off_1805BF5A8;
  *(_QWORD *)(a1 + 16) = off_1805B5538;
  sub_180045640((_QWORD *)(a1 + 24));
  v4 = qword_1806D67F0;
  *(_QWORD *)a1 = off_1805BF460;
  *(_QWORD *)(a1 + 8) = off_1805BF440;
  *(_QWORD *)(a1 + 16) = off_1805BF408;
  *(_QWORD *)(a1 + 24) = off_1805BF3C0;
  *(_QWORD *)(a1 + 64) = 1LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)a1 = off_1805BF828;
  *(_QWORD *)(a1 + 8) = off_1805BF538;
  *(_QWORD *)(a1 + 16) = off_1805BF500;
  *(_QWORD *)(a1 + 24) = off_1805BF4B8;
  *(_QWORD *)(a1 + 72) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = a2[30];
  return a1;
}
