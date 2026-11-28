/*
 * XREFs of sub_180270670 @ 0x180270670
 * Callers:
 *     sub_180130060 @ 0x180130060 (sub_180130060.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802736DC @ 0x1802736DC (sub_1802736DC.c)
 *     sub_180573B48 @ 0x180573B48 (sub_180573B48.c)
 *     sub_1805741E4 @ 0x1805741E4 (sub_1805741E4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180270670(__int64 a1, IPropertyBag *a2)
{
  int v4; // ebx
  INT value; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]

  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  ppv = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  if ( PSPropertyBag_ReadInt(a2, L"SettingType", &value) >= 0
    && PSPropertyBag_ReadUnknown(a2, L"ConditionFilter", &stru_1805FABD0, &ppv) >= 0 )
  {
    *(_DWORD *)(a1 + 88) = value;
LABEL_7:
    v4 = sub_1802736DC(a1 - 8, ppv);
    goto LABEL_8;
  }
  *(_DWORD *)(a1 + 88) = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800B14A0((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  sub_1800B14A0((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v4 = sub_1805741E4(a2);
  if ( v4 >= 0 )
  {
    sub_18001D3AC((__int64 *)&ppv);
    v4 = sub_180573B48(v11, v8, &ppv);
  }
  sub_1800B14A0((__int64)&v8);
  sub_1800B14A0((__int64)&v11);
  if ( v4 >= 0 )
    goto LABEL_7;
LABEL_8:
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v4;
}
