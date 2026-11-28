/*
 * XREFs of sub_1801BDC44 @ 0x1801BDC44
 * Callers:
 *     sub_1801BFBC0 @ 0x1801BFBC0 (sub_1801BFBC0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 __fastcall sub_1801BDC44(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax
  void *v4; // rcx

  *(_QWORD *)a1 = off_1805B1E68;
  *(_QWORD *)(a1 + 8) = off_1805B1E20;
  v2 = *(void **)(a1 + 72);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  SysFreeString(*(BSTR *)(a1 + 24));
  SysFreeString(*(BSTR *)(a1 + 32));
  result = sub_180071A98((__int64 *)(a1 + 64));
  v4 = *(void **)(a1 + 72);
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 72) = 0LL;
    result = sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  return result;
}
