/*
 * XREFs of ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180273794
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026D450 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027239C (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18026B178 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18026B1FC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180418360 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1804251A8 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CImmersiveOpenWithUI::_SetLayout(
        CImmersiveOpenWithUI *this,
        unsigned __int8 a2,
        __int64 a3,
        HINSTANCE a4)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v8; // r9
  HINSTANCE v9; // r9
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rsi
  DirectUI::Element *v13; // rcx
  int v14; // edx
  DirectUI::Element *v15; // rcx
  int v16; // edx
  struct DirectUI::Element *v17; // rcx
  int v18; // edx
  DirectUI::Element *v19; // rcx
  int v20; // edx
  int v21; // eax
  __int64 v22; // r9
  HINSTANCE v23; // r9
  int v24; // eax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  DirectUI::Element *v27; // rsi
  unsigned __int16 *v28; // [rsp+20h] [rbp-20h] BYREF
  __int64 v29; // [rsp+28h] [rbp-18h]
  __int64 v30; // [rsp+30h] [rbp-10h]

  if ( (*((_BYTE *)this + 548) & 1) != 0 )
  {
    if ( *((_WORD *)this + 540) )
    {
      DUI_SetDescendentElementTextAndAccName(
        *((struct DirectUI::Element **)this + 10),
        L"WarningMessage",
        (const unsigned __int16 *)this + 540,
        a4);
      DUI_SetDescendentElementFontSizeForScaleFactor(
        *((struct DirectUI::Element **)this + 10),
        L"WarningMessage",
        *((double *)this + 67));
    }
    v6 = StrToID(L"WarningMessage");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v6);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 3208LL, &v28, v8) >= 0 )
      DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 31), L"OptionsButtonText", v28, v9);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  }
  else
  {
    v10 = StrToID(L"WarningMessage");
    v11 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v10);
    v12 = v11;
    if ( v11 )
    {
      DirectUI::Element::SetVisible(v11, 0);
      DirectUI::Element::SetLayoutPos(v12, -3);
    }
    v13 = (DirectUI::Element *)*((_QWORD *)this + 12);
    if ( (*((_DWORD *)this + 137) & 0x100) != 0 )
    {
      DirectUI::Element::SetVisible(v13, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), 1);
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 12), *((double *)this + 67));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 19), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 19), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 24), 1);
      v14 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v13, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 19), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 19), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 24), 0);
      v14 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 24), v14);
    v15 = (DirectUI::Element *)*((_QWORD *)this + 14);
    if ( (*((_DWORD *)this + 137) & 0x200) != 0 )
    {
      DirectUI::Element::SetVisible(v15, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), 1);
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 14), *((double *)this + 67));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 21), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 21), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 26), 1);
      v16 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v15, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 21), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 21), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 26), 0);
      v16 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 26), v16);
    if ( (*((_DWORD *)this + 137) & 0x400) != 0 )
    {
      if ( (*((_DWORD *)this + 128) & 0x810) == 0x810 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 17), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 17), 1);
        DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 17), *((double *)this + 67));
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 18), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 18), 1);
        v17 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      }
      else
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 13), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), 1);
        DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 13), *((double *)this + 67));
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 15), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), 1);
        v17 = (struct DirectUI::Element *)*((_QWORD *)this + 15);
      }
      DUI_SetElementFontSizeForScaleFactor(v17, *((double *)this + 67));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 20), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 20), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 25), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 25), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 22), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 27), 1);
      v18 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 13), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 20), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 20), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 25), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 25), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 15), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 22), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 27), 0);
      v18 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 27), v18);
    v19 = (DirectUI::Element *)*((_QWORD *)this + 16);
    if ( (*((_DWORD *)this + 137) & 0x300) != 0 )
    {
      DirectUI::Element::SetVisible(v19, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 1);
      v20 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v19, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 0);
      v20 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 23), v20);
    v21 = *((_DWORD *)this + 137);
    if ( (v21 & 0x18) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 31), -3);
    }
    else if ( (v21 & 4) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
    }
    else if ( (v21 & 0x40) != 0 && (*((_BYTE *)this + 512) & 8) == 0 && !*((_QWORD *)this + 202) )
    {
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 3103LL, &v28, v22) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(
          *((struct DirectUI::Element **)this + 31),
          L"OptionsButtonText",
          v28,
          v23);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    }
    v24 = *((_DWORD *)this + 137);
    if ( (v24 & 8) != 0 )
    {
      if ( *((_DWORD *)this + 103) )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 29), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 29), 1);
        v24 = *((_DWORD *)this + 137);
      }
      if ( (v24 & 0x10) == 0 )
      {
        v25 = StrToID(L"FindInPCButton");
        v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v25);
        v27 = v26;
        if ( v26 )
        {
          DirectUI::Element::SetVisible(v26, 1);
          DirectUI::Element::SetLayoutPos(v27, 1);
          DUI_SetElementFontSizeForScaleFactor(v27, *((double *)this + 67));
        }
      }
    }
    if ( (*((_BYTE *)this + 548) & 2) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 1);
      DirectUI::TouchCheckBox::SetCheckedState(*((_QWORD *)this + 32), a2);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 32), 1);
    }
  }
}
