/*
 * XREFs of sub_1804A1884 @ 0x1804A1884
 * Callers:
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     sub_18009D000 @ 0x18009D000 (sub_18009D000.c)
 *     sub_18009D480 @ 0x18009D480 (sub_18009D480.c)
 *     sub_180108710 @ 0x180108710 (sub_180108710.c)
 *     sub_180108800 @ 0x180108800 (sub_180108800.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

__int64 __fastcall sub_1804A1884(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  unsigned int v6; // edi
  HRESULT v7; // r13d
  int v8; // r14d
  int v9; // r15d
  int v10; // esi
  DirectUI::Element **v11; // r12
  int v12; // eax
  bool v13; // zf
  _QWORD *v14; // rax
  struct DirectUI::DUIXmlParser *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v18[20]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v19; // [rsp+F0h] [rbp-10h] BYREF
  ULONG_PTR ulCookie; // [rsp+F8h] [rbp-8h] BYREF
  int v21; // [rsp+100h] [rbp+0h] BYREF
  __int64 v22; // [rsp+104h] [rbp+4h]
  int v23; // [rsp+10Ch] [rbp+Ch]
  __int64 v24; // [rsp+110h] [rbp+10h]

  v3 = a2;
  *(_QWORD *)(a1 + 112) = a3;
  if ( *(_DWORD *)(a1 + 72) || *(_DWORD *)(a1 + 76) )
  {
    v6 = 2;
    ulCookie = 0LL;
    v7 = sub_18004C280();
    sub_18008B370(&ulCookie);
    v8 = sub_18009D000();
    v9 = -2147467259;
    if ( v8 >= 0 )
    {
      v9 = sub_18009D480(0LL);
      if ( v9 >= 0 )
      {
        v16 = 0LL;
        v17 = 0LL;
        v10 = DirectUI::DUIXmlParser::Create(&v16, 0LL, 0LL, 0LL, 0LL);
        if ( v10 >= 0 )
        {
          v10 = DirectUI::DUIXmlParser::SetXMLFromResource(v16, 0x2Fu, hInstance, (HINSTANCE)&_ImageBase);
          if ( v10 >= 0 )
          {
            v11 = (DirectUI::Element **)(a1 + 24);
            v10 = DirectUI::DUIXmlParser::CreateElement(
                    v16,
                    L"main",
                    0LL,
                    0LL,
                    &v19,
                    (struct DirectUI::Element **)(a1 + 24));
            if ( v10 >= 0 )
            {
              DirectUI::Element::EndDefer(*v11, v19);
              CreateDUIWrapper(*v11, &v17);
            }
            v3 = a2;
          }
        }
        if ( v16 )
          DirectUI::DUIXmlParser::Destroy(v16);
        if ( v10 >= 0 )
        {
          v21 = 1;
          v22 = 50116LL;
          v23 = 2;
          v24 = 50117LL;
          memset(v18, 0, sizeof(v18));
          *(_QWORD *)((char *)&v18[1] + 4) = hInstance;
          LODWORD(v18[0]) = 160;
          v12 = 3145728;
          *(_QWORD *)((char *)v18 + 4) = v3;
          v13 = *(_DWORD *)(a1 + 80) == 0;
          *(_QWORD *)((char *)&v18[3] + 4) = 50112LL;
          if ( !v13 )
            v12 = 3145856;
          *(_QWORD *)((char *)&v18[5] + 4) = 50113LL;
          HIDWORD(v18[2]) = v12;
          *(_QWORD *)((char *)&v18[6] + 4) = v17;
          HIDWORD(v18[7]) = 2;
          v18[8] = &v21;
          *(_QWORD *)((char *)&v18[17] + 4) = sub_1804A2290;
          *(_QWORD *)((char *)&v18[18] + 4) = a1;
          if ( (int)sub_18055B45C(v18, &v19, 0LL, 0LL) >= 0 )
          {
            v14 = *(_QWORD **)(a1 + 112);
            v6 = v19;
            if ( v14 )
              *v14 = 0LL;
          }
        }
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    if ( v9 >= 0 )
      sub_180108800();
    if ( v8 >= 0 )
      sub_180108710();
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
    if ( !v7 )
      CoUninitialize();
    return v6;
  }
  else
  {
    *(_DWORD *)(a1 + 32) = 0;
    return 2LL;
  }
}
