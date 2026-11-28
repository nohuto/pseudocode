/*
 * XREFs of sub_18038DE70 @ 0x18038DE70
 * Callers:
 *     sub_18038DD84 @ 0x18038DD84 (sub_18038DD84.c)
 *     sub_18038E010 @ 0x18038E010 (sub_18038E010.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 */

__int64 __fastcall sub_18038DE70(__int64 a1)
{
  void *v2; // rcx

  sub_180071A98((__int64 *)(a1 + 32));
  SysFreeString(*(BSTR *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  v2 = *(void **)(a1 + 88);
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18038E3F0, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  return 0LL;
}
