/*
 * XREFs of sub_18046D7C4 @ 0x18046D7C4
 * Callers:
 *     sub_18046E67C @ 0x18046E67C (sub_18046E67C.c)
 * Callees:
 *     sub_18002585C @ 0x18002585C (sub_18002585C.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180301278 @ 0x180301278 (sub_180301278.c)
 *     sub_18046543C @ 0x18046543C (sub_18046543C.c)
 *     sub_1805586FC @ 0x1805586FC (sub_1805586FC.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18046D7C4(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, __int64 *); // rbx
  __int64 *v4; // r14
  int StringW; // edi
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rbx
  DirectUI::Element *v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // r13
  int v11; // ebx
  DirectUI::DUIXmlParser *v12; // rax
  DirectUI::Element *v13; // r14
  DirectUI::Element *v14; // rcx
  DirectUI::Element *v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // r12
  int v18; // ebx
  DirectUI::DUIXmlParser *v19; // rax
  DirectUI::Element *v20; // r14
  DirectUI::Element *v21; // rcx
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  DirectUI::DUIXmlParser *v25; // rax
  DirectUI::DUIXmlParser *v26; // rax
  bool v27; // [rsp+38h] [rbp-D0h]
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  struct DirectUI::Element *v30; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v31; // [rsp+58h] [rbp-B0h] BYREF
  DirectUI::Element *v32; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v33[4]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+78h] [rbp-90h] BYREF

  v2 = *(_QWORD *)(a1 + 440);
  v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 40LL);
  v4 = (__int64 *)(a1 + 488);
  CoTaskMemFree(*(LPVOID *)(a1 + 488));
  StringW = v3(v2, 2148007937LL, v4);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  v6 = *(_QWORD *)(a1 + 448);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 40LL);
  CoTaskMemFree(*(LPVOID *)(a1 + 496));
  StringW = v7(v6, 2148007937LL, a1 + 496);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  memset(Buffer, 0, 0x208uLL);
  StringW = LoadStringW(hInstance, 0x81A0u, Buffer, 260);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  v27 = StrCmpW(Buffer, L"%1%2") == 0;
  v8 = *(DirectUI::Element **)(a1 + 304);
  v9 = *v4;
  v10 = *(_QWORD *)(a1 + 440);
  v32 = v8;
  v33[0] = 0;
  DirectUI::Element::StartDefer(v8, v33);
  DirectUI::Element::SetID(v8, L"eltGlobalSourceLabel");
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)sub_1805586FC(hInstance, 33192LL, &pv, v9) >= 0 )
  {
    DirectUI::Element::SetAccName(v8, (const unsigned __int16 *)pv);
    DirectUI::Element::SetID(v8, L"eltGlobalSourceCheckbox");
  }
  StringW = 0;
  v11 = 0;
  while ( StringW >= 0 )
  {
    if ( v27 )
    {
      if ( !v11 )
        goto LABEL_33;
    }
    else if ( v11 == 1 )
    {
LABEL_33:
      v25 = (DirectUI::DUIXmlParser *)sub_18002585C();
      StringW = DirectUI::DUIXmlParser::CreateElement(
                  v25,
                  L"idSourcePathLabel",
                  0LL,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&v31);
      if ( StringW < 0 )
        goto LABEL_15;
      DirectUI::Element::SetID((DirectUI::Element *)v31, L"eltSourceLabel");
      if ( (int)DirectUI::Element::Add(v8, (struct DirectUI::Element *)v31) >= 0 )
        goto LABEL_15;
      v14 = (DirectUI::Element *)v31;
      goto LABEL_14;
    }
    v12 = (DirectUI::DUIXmlParser *)sub_18002585C();
    StringW = DirectUI::DUIXmlParser::CreateElement(v12, L"idPathLink", 0LL, 0LL, 0LL, &v30);
    if ( StringW < 0 )
      goto LABEL_15;
    DirectUI::Element::SetID(v30, L"eltSourceLink");
    v13 = (DirectUI::Element *)sub_180301278((__int64)v30);
    if ( (int)sub_18046543C(v13, v10) < 0 || (int)DirectUI::Element::Add(v8, v13) >= 0 )
      goto LABEL_15;
    v14 = v13;
LABEL_14:
    DirectUI::Element::Destroy(v14, 1);
LABEL_15:
    if ( ++v11 >= 2 )
      break;
  }
  CoTaskMemFree(pv);
  sub_18006F2FC((__int64)&v32);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  v15 = *(DirectUI::Element **)(a1 + 312);
  v16 = *(_QWORD *)(a1 + 496);
  v17 = *(_QWORD *)(a1 + 448);
  v32 = v15;
  v33[0] = 0;
  DirectUI::Element::StartDefer(v15, v33);
  DirectUI::Element::SetID(v15, L"eltGlobalDestinationLabel");
  v31 = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)sub_1805586FC(hInstance, 33192LL, &v31, v16) >= 0 )
  {
    DirectUI::Element::SetAccName(v15, (const unsigned __int16 *)v31);
    DirectUI::Element::SetID(v15, L"eltGlobalDestinationCheckbox");
  }
  StringW = 0;
  v18 = 0;
  while ( 2 )
  {
    if ( StringW >= 0 )
    {
      if ( v27 )
      {
        if ( v18 )
        {
LABEL_23:
          v19 = (DirectUI::DUIXmlParser *)sub_18002585C();
          StringW = DirectUI::DUIXmlParser::CreateElement(v19, L"idPathLink", 0LL, 0LL, 0LL, &v30);
          if ( StringW >= 0 )
          {
            DirectUI::Element::SetID(v30, L"eltDestinationLink");
            v20 = (DirectUI::Element *)sub_180301278((__int64)v30);
            if ( (int)sub_18046543C(v20, v17) >= 0 && (int)DirectUI::Element::Add(v15, v20) < 0 )
            {
              v21 = v20;
              goto LABEL_27;
            }
          }
          goto LABEL_28;
        }
      }
      else if ( v18 != 1 )
      {
        goto LABEL_23;
      }
      v26 = (DirectUI::DUIXmlParser *)sub_18002585C();
      StringW = DirectUI::DUIXmlParser::CreateElement(
                  v26,
                  L"idDestinationPathLabel",
                  0LL,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&pv);
      if ( StringW >= 0 )
      {
        DirectUI::Element::SetID((DirectUI::Element *)pv, L"eltDestinationLabel");
        if ( (int)DirectUI::Element::Add(v15, (struct DirectUI::Element *)pv) < 0 )
        {
          v21 = (DirectUI::Element *)pv;
LABEL_27:
          DirectUI::Element::Destroy(v21, 1);
        }
      }
LABEL_28:
      if ( ++v18 >= 2 )
        break;
      continue;
    }
    break;
  }
  CoTaskMemFree(v31);
  sub_18006F2FC((__int64)&v32);
  if ( StringW >= 0 )
  {
    v22 = *(DirectUI::Element **)(a1 + 312);
    v23 = StrToID(L"eltDestinationLink");
    *(_QWORD *)(a1 + 320) = DirectUI::Element::FindDescendent(v22, v23);
  }
  return (unsigned int)StringW;
}
