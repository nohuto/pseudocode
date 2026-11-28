/*
 * XREFs of sub_1802044E8 @ 0x1802044E8
 * Callers:
 *     sub_180205D30 @ 0x180205D30 (sub_180205D30.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1802044E8(__int64 a1))(__int64)
{
  __int64 v2; // rcx
  void *v3; // rcx
  __int64 (__fastcall *result)(__int64); // rax
  void *v5; // rcx

  *(_QWORD *)a1 = off_1805B2D60;
  *(_QWORD *)(a1 + 8) = off_1805B2C38;
  *(_QWORD *)(a1 + 16) = off_1805B2CE0;
  *(_QWORD *)(a1 + 24) = off_1805B2D00;
  *(_QWORD *)(a1 + 32) = off_1805B2D30;
  sub_180071A98((__int64 *)(a1 + 184));
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  sub_1800DE7B0((__int64 *)(a1 + 144));
  sub_1800444F8((__int64 *)(a1 + 152));
  v2 = *(_QWORD *)(a1 + 216);
  *(_QWORD *)(a1 + 216) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *(void **)(a1 + 160);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  result = sub_18001B2F0(*(_QWORD *)(a1 + 176));
  v5 = *(void **)(a1 + 160);
  if ( v5 )
  {
    sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
    result = (__int64 (__fastcall *)(__int64))sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  return result;
}
