/*
 * XREFs of sub_180430AC0 @ 0x180430AC0
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180430AC0(__int64 a1, __int64 a2, int a3)
{
  ULONG v4; // ebx
  ULONG pulRet; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &xmmword_180607BE0,
         &propvarIn,
         &v7) >= 0 )
  {
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
      v4 = a3 & pulRet;
    PropVariantClear(&propvarIn);
  }
  return v4;
}
