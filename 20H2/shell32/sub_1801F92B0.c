/*
 * XREFs of sub_1801F92B0 @ 0x1801F92B0
 * Callers:
 *     sub_1801FCE20 @ 0x1801FCE20 (sub_1801FCE20.c)
 * Callees:
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1801F92B0(__int64 a1, __int64 a2, __int64 a3)
{
  const OLECHAR *v4; // rcx
  HRESULT result; // eax
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806220A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  v4 = *(const OLECHAR **)(a1 + 1072);
  memset(&pvarg, 0, sizeof(pvarg));
  result = sub_1800E39B4(v4, (__int64)&pvarg);
  if ( result >= 0 )
  {
    sub_1800760F0(a1, 218, (__int64)&pvarg);
    return VariantClear(&pvarg);
  }
  return result;
}
