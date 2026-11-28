/*
 * XREFs of sub_1800F400C @ 0x1800F400C
 * Callers:
 *     sub_1800F4100 @ 0x1800F4100 (sub_1800F4100.c)
 * Callees:
 *     sub_180017FC4 @ 0x180017FC4 (sub_180017FC4.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C3310 @ 0x1800C3310 (sub_1800C3310.c)
 *     sub_18010503C @ 0x18010503C (sub_18010503C.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800F400C(__int64 a1)
{
  void **v2; // rdi
  volatile signed __int32 *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)a1 = &off_18059F0D0;
  *(_QWORD *)(a1 + 200) = off_18059F0B8;
  *(_QWORD *)(a1 + 208) = off_18059F090;
  *(_QWORD *)(a1 + 224) = off_18059F058;
  *(_QWORD *)(a1 + 232) = off_18059F020;
  v2 = (void **)(a1 + 240);
  sub_180017FC4((void **)(a1 + 240));
  if ( *(_DWORD *)(a1 + 364) )
  {
    *(_DWORD *)(a1 + 364) = 0;
    sub_18010503C(a1);
  }
  sub_180071A98((__int64 *)(a1 + 280));
  v3 = *(volatile signed __int32 **)(a1 + 288);
  *(_QWORD *)(a1 + 288) = 0LL;
  if ( v3 )
    sub_1800C3310(v3);
  v4 = *(void **)(a1 + 248);
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D7D0, 0LL);
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  sub_18010D244(a1 + 336);
  sub_18010D244(a1 + 312);
  v5 = *(void **)(a1 + 248);
  if ( v5 )
  {
    sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 248) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  if ( *v2 )
    sub_180017FC4(v2);
  sub_1800E8CF4((DirectUI::Element *)a1);
}
