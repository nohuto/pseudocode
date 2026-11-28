/*
 * XREFs of sub_1804EF0F0 @ 0x1804EF0F0
 * Callers:
 *     sub_1804EFD9C @ 0x1804EFD9C (sub_1804EFD9C.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_1804EF0F0(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // rcx
  void *v5; // [rsp+20h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
    return sub_1804FDE18(v3, a3);
  else
    return sub_180019B04(
             hInstance,
             34580LL,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
             v5,
             a3);
}
