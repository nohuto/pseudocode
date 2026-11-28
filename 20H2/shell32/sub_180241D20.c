/*
 * XREFs of sub_180241D20 @ 0x180241D20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_NormalizeRating_0 @ 0x1803CCB6C (SHELL32_NormalizeRating_0.c)
 */

__int64 __fastcall sub_180241D20(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  ULONG v6; // eax
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_18064FC60,
         &propvarIn);
  if ( v5 >= 0 )
  {
    v6 = PropVariantToUInt32WithDefault(&propvarIn, 0);
    if ( v6 )
    {
      v5 = SHELL32_NormalizeRating_0(v6, a4);
    }
    else
    {
      *(_DWORD *)(a4 + 8) = -10;
      *(_WORD *)a4 = 19;
      v5 = 0;
    }
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v5;
}
