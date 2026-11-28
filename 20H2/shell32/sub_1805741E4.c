/*
 * XREFs of sub_1805741E4 @ 0x1805741E4
 * Callers:
 *     sub_180270670 @ 0x180270670 (sub_180270670.c)
 * Callees:
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

__int64 __fastcall sub_1805741E4(IPropertyBag *propBag, PWSTR *a2, PWSTR *a3)
{
  HRESULT StrAlloc; // ebx
  PWSTR v7; // rax
  PWSTR value; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  *a3 = 0LL;
  value = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_1800B14A0((__int64)&value);
  v10 = -1LL;
  v11 = -1LL;
  StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"AQSFilter", &value);
  if ( StrAlloc >= 0 )
  {
    StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"Bcp47LanguageTag", a3);
    if ( StrAlloc >= 0 )
    {
      v7 = value;
      value = 0LL;
      v11 = 0LL;
      v10 = 0LL;
      *a2 = v7;
    }
  }
  sub_18003E040((void **)&value);
  return (unsigned int)StrAlloc;
}
