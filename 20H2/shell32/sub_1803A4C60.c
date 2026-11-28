/*
 * XREFs of sub_1803A4C60 @ 0x1803A4C60
 * Callers:
 *     sub_1803A6F30 @ 0x1803A6F30 (sub_1803A6F30.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A4C60(__int64 a1, _DWORD *a2)
{
  _QWORD *v3; // rsi
  __int64 v5; // rcx

  v3 = (_QWORD *)(a1 + 16);
  *(_QWORD *)a1 = off_1805BF558;
  sub_180045640((_QWORD *)(a1 + 16));
  v5 = qword_1806D67F0;
  *(_QWORD *)a1 = off_1805BF368;
  *(_QWORD *)(a1 + 8) = off_1805BF640;
  *v3 = off_1805BF5F8;
  *(_QWORD *)(a1 + 56) = 1LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = off_1805BF8E8;
  *(_QWORD *)(a1 + 8) = off_1805BF8C8;
  *v3 = off_1805BF880;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = a2[30];
  return a1;
}
