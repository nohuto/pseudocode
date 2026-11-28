/*
 * XREFs of sub_18033FEF0 @ 0x18033FEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     sub_18009D000 @ 0x18009D000 (sub_18009D000.c)
 *     sub_18009D480 @ 0x18009D480 (sub_18009D480.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180108710 @ 0x180108710 (sub_180108710.c)
 *     sub_180108800 @ 0x180108800 (sub_180108800.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033FEF0(__int64 a1, __int64 a2, int a3)
{
  HRESULT v7; // r12d
  int v8; // edi
  int v9; // esi
  int v10; // ebx
  DirectUI::Element **v11; // r14
  struct DirectUI::DUIXmlParser *v12; // [rsp+30h] [rbp-A9h] BYREF
  _DWORD v13[40]; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v14; // [rsp+E0h] [rbp+7h] BYREF
  __int64 v15; // [rsp+E8h] [rbp+Fh] BYREF
  ULONG_PTR ulCookie; // [rsp+F0h] [rbp+17h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147942405LL;
  *(_DWORD *)(a1 + 24) = a3;
  v7 = sub_18004C280();
  ulCookie = 0LL;
  sub_18008B370(&ulCookie);
  v8 = sub_18009D000();
  v9 = -2147467259;
  if ( v8 < 0 )
  {
    v10 = v8;
  }
  else
  {
    v9 = sub_18009D480(0LL);
    v10 = v9;
  }
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v15 = 0LL;
    v10 = DirectUI::DUIXmlParser::Create(&v12, 0LL, 0LL, 0LL, 0LL);
    if ( v10 >= 0 )
    {
      v10 = DirectUI::DUIXmlParser::SetXMLFromResource(v12, 0x33u, hInstance, (HINSTANCE)&_ImageBase);
      if ( v10 >= 0 )
      {
        v11 = (DirectUI::Element **)(a1 + 16);
        v10 = DirectUI::DUIXmlParser::CreateElement(
                v12,
                L"main",
                0LL,
                0LL,
                &v14,
                (struct DirectUI::Element **)(a1 + 16));
        if ( v10 >= 0 )
        {
          DirectUI::Element::EndDefer(*v11, v14);
          CreateDUIWrapper(*v11, &v15);
        }
      }
      DirectUI::DUIXmlParser::Destroy(v12);
      if ( v10 >= 0 )
      {
        memset(v13, 0, sizeof(v13));
        *(_QWORD *)&v13[1] = a2;
        v13[0] = 160;
        *(_QWORD *)&v13[3] = hInstance;
        v13[5] = 0x100000;
        v13[6] = 9;
        *(_QWORD *)&v13[7] = 50129LL;
        *(_QWORD *)&v13[13] = v15;
        *(_QWORD *)&v13[35] = sub_1803403D0;
        *(_QWORD *)&v13[37] = a1;
        v10 = sub_18055B45C(v13, 0LL, 0LL, 0LL);
      }
    }
    sub_1800E2310(&v15);
  }
  if ( v9 >= 0 )
    sub_180108800();
  if ( v8 >= 0 )
    sub_180108710();
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  if ( !v7 )
    CoUninitialize();
  return (unsigned int)v10;
}
