/*
 * XREFs of sub_180530348 @ 0x180530348
 * Callers:
 *     sub_18052F4C8 @ 0x18052F4C8 (sub_18052F4C8.c)
 *     sub_18052F6D0 @ 0x18052F6D0 (sub_18052F6D0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 */

__int64 __fastcall sub_180530348(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 88);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  return sub_180071A98((__int64 *)(a1 + 104));
}
