/*
 * XREFs of sub_1803E8F2C @ 0x1803E8F2C
 * Callers:
 *     sub_1803E92F0 @ 0x1803E92F0 (sub_1803E92F0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_1803ECE68 @ 0x1803ECE68 (sub_1803ECE68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_1803E8F2C(__int64 a1))()
{
  void *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = &off_1805C4190;
  *(_QWORD *)(a1 + 8) = &off_1805C41A0;
  sub_1800444F8((__int64 *)(a1 + 392));
  sub_1803ECE68(a1);
  v2 = *(void **)(a1 + 416);
  if ( v2 )
    CoTaskMemFree(v2);
  `eh vector destructor iterator'((char *)(a1 + 288), 48LL, 2LL, (void (*)(void *))sub_1803E8F00);
  sub_1800B14A0(a1 + 248);
  sub_18010D244(a1 + 224);
  LocalFree(*(HLOCAL *)(a1 + 216));
  sub_18010D244(a1 + 192);
  result = &off_1805A9B30;
  *(_QWORD *)a1 = &off_1805A9B30;
  return result;
}
