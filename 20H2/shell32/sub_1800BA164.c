/*
 * XREFs of sub_1800BA164 @ 0x1800BA164
 * Callers:
 *     sub_1800B9F90 @ 0x1800B9F90 (sub_1800B9F90.c)
 *     sub_1804ED2EC @ 0x1804ED2EC (sub_1804ED2EC.c)
 *     sub_1804ED67C @ 0x1804ED67C (sub_1804ED67C.c)
 *     sub_1804EDB90 @ 0x1804EDB90 (sub_1804EDB90.c)
 *     sub_1804EDCB4 @ 0x1804EDCB4 (sub_1804EDCB4.c)
 *     sub_1804EDDBC @ 0x1804EDDBC (sub_1804EDDBC.c)
 *     sub_1804EDEFC @ 0x1804EDEFC (sub_1804EDEFC.c)
 *     sub_1804EDFEC @ 0x1804EDFEC (sub_1804EDFEC.c)
 *     sub_1804EE358 @ 0x1804EE358 (sub_1804EE358.c)
 *     sub_1804EE62C @ 0x1804EE62C (sub_1804EE62C.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804ED3FC @ 0x1804ED3FC (sub_1804ED3FC.c)
 */

__int64 __fastcall sub_1800BA164(__int64 a1)
{
  int v2; // ecx
  int v3; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v10[16]; // [rsp+48h] [rbp-20h] BYREF

  v9[0] = a1;
  v9[1] = L"UEME_CTLSESSION";
  v2 = *(_DWORD *)(a1 + 2844);
  v3 = 1;
  *(_DWORD *)(a1 + 2844) = v2 & 0xFFFFFFFB;
  if ( (v2 & 4) != 0 )
  {
    v5 = sub_1804ED3FC(a1);
    if ( v5 )
    {
      if ( CoCreateInstance(&stru_1805F4018, 0LL, 1u, &stru_1805F4028, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, __int64, void *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v5,
               &unk_1806077A8,
               0LL,
               0x10000000) >= 0
          && (qword_1806DA480 & 1) != 0 )
        {
          sub_1800C9170(v6, &unk_180603918, v7, 1LL, v10);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( (*(_BYTE *)(a1 + 2844) & 2) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))off_1806D41D8[0])(a1 + 1232, 1612LL, v9);
    if ( v3 >= 0 )
      *(_DWORD *)(a1 + 2844) &= ~2u;
  }
  return (unsigned int)v3;
}
