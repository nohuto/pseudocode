/*
 * XREFs of sub_180527E30 @ 0x180527E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011056C @ 0x18011056C (sub_18011056C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805287C0 @ 0x1805287C0 (sub_1805287C0.c)
 */

__int64 __fastcall sub_180527E30(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int a4,
        unsigned __int16 a5,
        __int64 a6,
        VARIANTARG *a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v11; // ebx
  __int64 v14; // [rsp+50h] [rbp-48h] BYREF

  if ( a2 == -5500 )
  {
    if ( (int)sub_1805287C0(a1, &v14) >= 0 && v14 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, unsigned __int16, __int64, VARIANTARG *, __int64, __int64))(*(_QWORD *)v14 + 48LL))(
              v14,
              4294961796LL,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      return v11;
    }
    return (unsigned int)-2147352573;
  }
  if ( a2 == -525 )
    return (unsigned int)-2147352573;
  return (unsigned int)sub_18011056C(a1 + 64, a2, a3, a4, a5, a6, a7, a8, a9);
}
