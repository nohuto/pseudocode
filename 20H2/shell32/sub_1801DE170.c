/*
 * XREFs of sub_1801DE170 @ 0x1801DE170
 * Callers:
 *     sub_1801DBB10 @ 0x1801DBB10 (sub_1801DBB10.c)
 *     sub_1801E2704 @ 0x1801E2704 (sub_1801E2704.c)
 * Callees:
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 */

__int64 __fastcall sub_1801DE170(__int64 a1, __int64 a2)
{
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-10h]

  v5 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
  return RoGetActivationFactory(v5, &unk_1806039F8, a2);
}
