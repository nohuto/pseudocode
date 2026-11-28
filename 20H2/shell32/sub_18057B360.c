/*
 * XREFs of sub_18057B360 @ 0x18057B360
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18057A960 @ 0x18057A960 (sub_18057A960.c)
 *     sub_18057AAE0 @ 0x18057AAE0 (sub_18057AAE0.c)
 *     sub_18057AC08 @ 0x18057AC08 (sub_18057AC08.c)
 *     sub_18057AFC4 @ 0x18057AFC4 (sub_18057AFC4.c)
 *     sub_18057AFE8 @ 0x18057AFE8 (sub_18057AFE8.c)
 *     sub_18057B710 @ 0x18057B710 (sub_18057B710.c)
 *     sub_18057B910 @ 0x18057B910 (sub_18057B910.c)
 *     sub_18057BA88 @ 0x18057BA88 (sub_18057BA88.c)
 *     sub_18057BDAC @ 0x18057BDAC (sub_18057BDAC.c)
 *     sub_180580CB0 @ 0x180580CB0 (sub_180580CB0.c)
 *     sub_18058295C @ 0x18058295C (sub_18058295C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18057B360(__int64 a1, int *a2)
{
  int v3; // ebx
  int v4; // edi
  __int64 v5; // rsi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  int v14; // eax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rbx
  const unsigned __int16 *v17; // rsi
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rbx
  const unsigned __int16 *v21; // rsi
  __int64 v22; // rax
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  int v25; // eax
  int v27[4]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v28[40]; // [rsp+40h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h]

  *(_QWORD *)(a1 + 208) = a2;
  v3 = *a2;
  v4 = a2[49];
  v5 = *((_QWORD *)a2 + 4);
  sub_18057AAE0((__int64)v28);
  v28[0] = off_1805AC168;
  sub_18057B910((unsigned int)v28, v5, v4, 0, v3);
  v6 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
  if ( Descendent )
  {
    v8 = DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)(*(_QWORD *)(a1 + 208) + 56LL));
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 89;
LABEL_18:
      sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\banners\\bannerv1.cpp", v8);
      goto LABEL_27;
    }
  }
  v11 = StrToID(L"BannerDescription");
  v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
  v13 = v12;
  if ( v12 )
  {
    v14 = sub_18057B710(a1, v12);
    if ( v14 < 0 )
      sub_1801E13B8((int)retaddr, 95, (int)"shell\\shell32\\banners\\bannerv1.cpp", v14);
    v8 = DirectUI::Element::SetContentString(v13, *(const unsigned __int16 **)(*(_QWORD *)(a1 + 208) + 80LL));
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 96;
      goto LABEL_18;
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
      v8 = DirectUI::Element::SetContentString(v16, v17);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 106;
        goto LABEL_18;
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
      v8 = DirectUI::Element::SetContentString(v20, v21);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 121;
        goto LABEL_18;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v20, 0);
    }
  }
  sub_18057BDAC(a1);
  v23 = StrToID(L"eltCloseBannerButton");
  v24 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v23);
  if ( v24 )
    DirectUI::Element::SetVisible(v24, *(_BYTE *)(*(_QWORD *)(a1 + 208) + 192LL) == 0);
  v25 = sub_180580CB0(*(_QWORD *)(a1 + 208), 0LL, 0LL);
  if ( v25 < 0 )
    sub_1801E13B8((int)retaddr, 137, (int)"shell\\shell32\\banners\\bannerv1.cpp", v25);
  sub_18057BA88(v28);
  *(_BYTE *)(a1 + 216) = 1;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 208) + 196LL) == 10 )
  {
    v27[0] = 2;
    sub_18057A960(v27);
    v9 = -2147023728;
  }
  else
  {
    DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 400LL))(a1);
    v9 = 0;
  }
LABEL_27:
  sub_18057AC08((__int64)v28);
  return v9;
}
