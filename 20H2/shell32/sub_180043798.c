/*
 * XREFs of sub_180043798 @ 0x180043798
 * Callers:
 *     sub_18007D25C @ 0x18007D25C (sub_18007D25C.c)
 *     sub_1800B9F90 @ 0x1800B9F90 (sub_1800B9F90.c)
 *     sub_1804ED2EC @ 0x1804ED2EC (sub_1804ED2EC.c)
 *     sub_1804ED67C @ 0x1804ED67C (sub_1804ED67C.c)
 *     sub_1804EDB90 @ 0x1804EDB90 (sub_1804EDB90.c)
 *     sub_1804EDCB4 @ 0x1804EDCB4 (sub_1804EDCB4.c)
 *     sub_1804EDDBC @ 0x1804EDDBC (sub_1804EDDBC.c)
 *     sub_1804EDEFC @ 0x1804EDEFC (sub_1804EDEFC.c)
 *     sub_1804EDFEC @ 0x1804EDFEC (sub_1804EDFEC.c)
 * Callees:
 *     sub_1800411CC @ 0x1800411CC (sub_1800411CC.c)
 *     sub_180042FA0 @ 0x180042FA0 (sub_180042FA0.c)
 *     sub_1800BA210 @ 0x1800BA210 (sub_1800BA210.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180043798(_DWORD *a1, const wchar_t *a2, int a3, _DWORD *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  __int64 v11; // r8
  _DWORD *v12; // [rsp+20h] [rbp-38h] BYREF
  const wchar_t *v13; // [rsp+28h] [rbp-30h]

  sub_1800411CC(a1);
  v12 = a1;
  v13 = a2;
  v8 = ((__int64 (__fastcall *)(_DWORD *, __int64, _DWORD **))off_1806D41D0[0])(a4, 72LL, &v12);
  if ( v8 >= 0 )
    a4[20] |= 1u;
  v9 = 0;
  if ( v8 < 0 )
  {
    v9 = 1;
    if ( a3 )
    {
      v13 = L"UEME_CTLCUACount:ctor";
      if ( ((int (__fastcall *)(_DWORD *, __int64, _DWORD **))off_1806D41D0[0])(a4, 72LL, &v12) < 0 )
      {
        sub_180042FA0((__int64)a4, (__int64)(a1 + 306));
        *a4 = -1;
        sub_1800BA210(a4, 1LL, v11, &v12);
      }
      else
      {
        a4[20] |= 1u;
      }
    }
  }
  result = sub_180042FA0((__int64)a4, (__int64)(a1 + 306));
  if ( (int)result >= 0 )
    return v9;
  return result;
}
