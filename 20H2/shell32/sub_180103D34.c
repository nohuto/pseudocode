/*
 * XREFs of sub_180103D34 @ 0x180103D34
 * Callers:
 *     sub_1800F370C @ 0x1800F370C (sub_1800F370C.c)
 * Callees:
 *     sub_1800F3D14 @ 0x1800F3D14 (sub_1800F3D14.c)
 *     sub_180103EB0 @ 0x180103EB0 (sub_180103EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180103D34(__int64 a1, __int64 a2, struct DirectUI::Element *a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  IUnknown *v8; // rax
  DirectUI::DUIXmlParser *v10; // [rsp+30h] [rbp-38h] BYREF
  struct DirectUI::Element *v11; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  v7 = sub_1800F3D14((__int64 *)a1, 0x2Du, &v10);
  if ( v7 >= 0 )
  {
    v7 = DirectUI::DUIXmlParser::CreateElement(v10, L"CommandElement", 0LL, a3, 0LL, &v11);
    if ( v7 >= 0 )
    {
      v8 = (IUnknown *)sub_180103EB0(v11);
      if ( v8 )
        IUnknown_SetSite(v8, *(IUnknown **)(a1 + 216));
      *a5 = v11;
    }
  }
  return (unsigned int)v7;
}
