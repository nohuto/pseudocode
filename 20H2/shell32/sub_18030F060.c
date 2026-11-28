/*
 * XREFs of sub_18030F060 @ 0x18030F060
 * Callers:
 *     sub_180304360 @ 0x180304360 (sub_180304360.c)
 * Callees:
 *     sub_18030068C @ 0x18030068C (sub_18030068C.c)
 *     sub_18030C808 @ 0x18030C808 (sub_18030C808.c)
 *     sub_18030E8F0 @ 0x18030E8F0 (sub_18030E8F0.c)
 *     sub_18030EF28 @ 0x18030EF28 (sub_18030EF28.c)
 */

__int64 __fastcall sub_18030F060(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rdi
  HSTRING *v4; // rax
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 376) )
  {
LABEL_6:
    if ( (int)result >= 0 )
      return result;
    goto LABEL_7;
  }
  v3 = (__int64 *)(a1 + 360);
  if ( *(_QWORD *)(a1 + 360) || (v4 = sub_18030068C(&string), (int)RoGetActivationFactory(*v4, &unk_1805FCD78, v3) >= 0) )
  {
    if ( (int)sub_18030E8F0(a1, *v3) >= 0 )
    {
      result = sub_18030C808(a1, *v3, *(_QWORD *)(a1 + 368));
      goto LABEL_6;
    }
  }
LABEL_7:
  sub_18030EF28((DirectUI::NativeHWNDHost *)a1, 3u);
  return 1LL;
}
