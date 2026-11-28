/*
 * XREFs of sub_1800D81CC @ 0x1800D81CC
 * Callers:
 *     sub_1800D7990 @ 0x1800D7990 (sub_1800D7990.c)
 * Callees:
 *     sub_180073B74 @ 0x180073B74 (sub_180073B74.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800D81CC(__int64 a1)
{
  unsigned int *v1; // rbx
  DirectUI::Value *Value; // rsi
  const unsigned __int16 *String; // rax
  IUnknown *v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = (unsigned int *)(a1 + 256);
  *(_DWORD *)(a1 + 256) = 0;
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)a1,
            (const struct DirectUI::PropertyInfo *)&off_1805A33E8,
            2,
            0LL);
  if ( Value != (DirectUI::Value *)DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    if ( String )
    {
      if ( (unsigned int)SHCORE_200(String, &v7) )
      {
        v5 = *(IUnknown **)(a1 + 216);
        v6 = v7;
        sub_180073B74(v5, (__int64)&v6, v1);
        if ( !*(_DWORD *)(a1 + 300) && (*v1 & 0x10000) != 0 )
          *v1 = 0;
        *(_DWORD *)(a1 + 300) = 0;
      }
    }
  }
  DirectUI::Value::Release(Value);
}
