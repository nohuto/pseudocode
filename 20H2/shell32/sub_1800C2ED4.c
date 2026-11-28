/*
 * XREFs of sub_1800C2ED4 @ 0x1800C2ED4
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 * Callees:
 *     sub_180073A48 @ 0x180073A48 (sub_180073A48.c)
 */

__int64 __fastcall sub_1800C2ED4(const unsigned __int16 *a1, __int64 a2, struct DirectUI::DUIXmlParser *a3, _QWORD *a4)
{
  HINSTANCE v5; // rsi
  HMODULE v7; // rax
  HMODULE v8; // rdi
  int v9; // ebx
  struct DirectUI::DUIXmlParser *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  *a4 = 0LL;
  v5 = 0LL;
  v7 = sub_180073A48(0LL);
  v8 = v7;
  if ( v7 )
  {
    v9 = 0;
    v5 = v7;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
  {
    v9 = DirectUI::DUIXmlParser::Create(
           &v11,
           (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))sub_1800BBA80,
           0LL,
           (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))sub_1800C7CA0,
           0LL);
    if ( v9 >= 0 )
    {
      if ( (int)DirectUI::DUIXmlParser::SetXML(v11, a1, v5, (HINSTANCE)&_ImageBase) < 0 )
      {
        v9 = -2147467259;
      }
      else
      {
        v9 = 0;
        *a4 = v11;
      }
    }
  }
  if ( v8 )
    FreeLibrary(v8);
  return (unsigned int)v9;
}
