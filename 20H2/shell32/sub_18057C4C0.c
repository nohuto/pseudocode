/*
 * XREFs of sub_18057C4C0 @ 0x18057C4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18057A960 @ 0x18057A960 (sub_18057A960.c)
 *     sub_18057AAE0 @ 0x18057AAE0 (sub_18057AAE0.c)
 *     sub_18057AC08 @ 0x18057AC08 (sub_18057AC08.c)
 *     sub_18057AFC4 @ 0x18057AFC4 (sub_18057AFC4.c)
 *     sub_18057AFE8 @ 0x18057AFE8 (sub_18057AFE8.c)
 *     sub_18057B910 @ 0x18057B910 (sub_18057B910.c)
 *     sub_18057BA88 @ 0x18057BA88 (sub_18057BA88.c)
 *     sub_180580CB0 @ 0x180580CB0 (sub_180580CB0.c)
 *     sub_18058295C @ 0x18058295C (sub_18058295C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18057C4C0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  int v4; // edi
  __int64 v5; // rsi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rdi
  void *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  int v13; // eax
  int v14; // edx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rbx
  const unsigned __int16 *v17; // rdi
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rbx
  const unsigned __int16 *v21; // rdi
  __int64 v22; // rax
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  int v25; // eax
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v29[40]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]

  *(_QWORD *)(a1 + 208) = a2;
  v3 = *(_DWORD *)a2;
  v4 = *(_DWORD *)(a2 + 196);
  v5 = *(_QWORD *)(a2 + 32);
  sub_18057AAE0((__int64)v29);
  v29[0] = off_1805AC168;
  sub_18057B910((__int64)v29, v5, v4, 0, v3);
  v6 = StrToID(L"BannerGlyph");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
  if ( Descendent )
  {
    LOWORD(v27) = *(_WORD *)(*(_QWORD *)(a1 + 208) + 4LL);
    sub_18004D410(&pv, (char *)&v27, 1uLL);
    v8 = pv;
    v9 = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_18006CA9C((int)retaddr, 50, (int)"shell\\shell32\\banners\\bannerkfm.cpp", v9);
      if ( v8 )
        CoTaskMemFree(v8);
      goto LABEL_28;
    }
    if ( v8 )
      CoTaskMemFree(v8);
  }
  v11 = StrToID(L"BannerDescription");
  v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
  if ( v12 )
  {
    v13 = DirectUI::Element::SetContentString(v12, *(const unsigned __int16 **)(*(_QWORD *)(a1 + 208) + 80LL));
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 56;
LABEL_19:
      sub_18006CA9C((int)retaddr, v14, (int)"shell\\shell32\\banners\\bannerkfm.cpp", v13);
      goto LABEL_28;
    }
  }
  v15 = StrToID(L"BannerButton1");
  v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v15);
  if ( v16 )
  {
    v17 = sub_18057AFC4(*(_QWORD *)(a1 + 208));
    if ( v17 )
    {
      v18 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v16 + 360LL))(v16);
      sub_18058295C(a1, v18);
      v13 = DirectUI::Element::SetContentString(v16, v17);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 66;
        goto LABEL_19;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v16, 0);
    }
  }
  v19 = StrToID(L"BannerButton2");
  v20 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v19);
  if ( v20 )
  {
    v21 = sub_18057AFE8(*(_QWORD *)(a1 + 208));
    if ( v21 )
    {
      v22 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v20 + 360LL))(v20);
      sub_18058295C(a1, v22);
      v13 = DirectUI::Element::SetContentString(v20, v21);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 81;
        goto LABEL_19;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v20, 0);
    }
  }
  v23 = StrToID(L"eltCloseBannerButton");
  v24 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v23);
  if ( v24 )
    DirectUI::Element::SetVisible(v24, *(_BYTE *)(*(_QWORD *)(a1 + 208) + 192LL) == 0);
  v25 = sub_180580CB0(*(_QWORD *)(a1 + 208), 0LL, 0LL);
  if ( v25 < 0 )
    sub_1801E13B8((int)retaddr, 95, (int)"shell\\shell32\\banners\\bannerkfm.cpp", v25);
  sub_18057BA88((__int64)v29);
  *(_BYTE *)(a1 + 216) = 1;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 208) + 196LL) == 10 )
  {
    v27 = 2;
    sub_18057A960(&v27);
    v10 = -2147023728;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 400LL))(a1);
    v10 = 0;
  }
LABEL_28:
  sub_18057AC08((__int64)v29);
  return v10;
}
