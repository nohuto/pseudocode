/*
 * XREFs of sub_1800D82B8 @ 0x1800D82B8
 * Callers:
 *     sub_1800D7990 @ 0x1800D7990 (sub_1800D7990.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D82B8(DirectUI::Element *a1)
{
  unsigned int v1; // ebx
  DirectUI::Value *Value; // rdi
  const unsigned __int16 *String; // rax
  int v5; // eax
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805A3448, 2, 0LL);
  if ( Value != (DirectUI::Value *)DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    if ( String )
    {
      if ( (unsigned int)SHCORE_200(String, v6) )
      {
        v5 = SHCORE_190(v6);
        if ( v5 == 1 )
        {
          v1 = 1;
        }
        else if ( v5 == 2 )
        {
          v1 = 2;
        }
      }
    }
  }
  DirectUI::Value::Release(Value);
  return v1;
}
