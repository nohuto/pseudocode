/*
 * XREFs of sub_18023DD48 @ 0x18023DD48
 * Callers:
 *     sub_18023DD35 @ 0x18023DD35 (sub_18023DD35.c)
 *     sub_18023DE00 @ 0x18023DE00 (sub_18023DE00.c)
 *     ??1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ_0 @ 0x18023DEF0 (--1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ_0.c)
 *     ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ_0 @ 0x18023DF94 (--1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ_0.c)
 *     sub_18023E000 @ 0x18023E000 (sub_18023E000.c)
 *     sub_18023E210 @ 0x18023E210 (sub_18023E210.c)
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z @ 0x18023E250 (--_G__ExceptionPtr@@QEAAPEAXI@Z.c)
 *     sub_18023E310 @ 0x18023E310 (sub_18023E310.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B01D8 @ 0x1800B01D8 (sub_1800B01D8.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 __fastcall sub_18023DD48(_QWORD *a1, __int64 a2)
{
  void *v3; // rcx
  __int64 result; // rax
  void *v5; // rcx

  *a1 = off_1805B3F10;
  a1[1] = off_1805B3A08;
  a1[2] = off_1805B39E0;
  sub_1800B01D8((__int64)(a1 + 8), a2, 0LL, 0LL);
  v3 = (void *)a1[15];
  if ( v3 )
  {
    sub_1800A75B0(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_1801C1D40, 0LL);
    a1[15] = 0LL;
  }
  result = sub_1800444F8(a1 + 13);
  v5 = (void *)a1[16];
  if ( v5 )
  {
    sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    a1[16] = 0LL;
    result = sub_1800B0EB0(0LL);
    a1[16] = 0LL;
  }
  return result;
}
