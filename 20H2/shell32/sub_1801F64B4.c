/*
 * XREFs of sub_1801F64B4 @ 0x1801F64B4
 * Callers:
 *     sub_1801E5C40 @ 0x1801E5C40 (sub_1801E5C40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F64B4(__int64 a1, __int64 a2)
{
  ULONG v2; // ebx
  ULONG pulRet; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v5[4]; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &xmmword_180607BE0,
         &propvarIn,
         v5) >= 0 )
  {
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
      v2 = pulRet & 0x20480000;
    PropVariantClear(&propvarIn);
  }
  return v2;
}
