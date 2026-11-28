/*
 * XREFs of ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x18000BFE8
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800094C0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000A130 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18000A998 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18000A9FC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18000C3B4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18000C5C0 (SHFormatResMessageArgAlloc.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CImmersiveOpenWithUI::_SetLayout(
        CImmersiveOpenWithUI *this,
        unsigned __int8 a2,
        __int64 a3,
        HINSTANCE a4)
{
  unsigned int v4; // r14d
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rsi
  DirectUI::Element *v9; // rcx
  int v10; // edx
  DirectUI::Element *v11; // rcx
  int v12; // edx
  int v13; // edx
  DirectUI::Element *v14; // rcx
  int v15; // edx
  int v16; // eax
  int v17; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rax
  HINSTANCE v20; // r9
  struct DirectUI::Element *v21; // rcx
  HINSTANCE v22; // r9
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rsi
  unsigned __int16 *v26; // [rsp+20h] [rbp-20h] BYREF
  __int64 v27; // [rsp+28h] [rbp-18h]
  __int64 v28; // [rsp+30h] [rbp-10h]

  v4 = a2;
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
    v18 = StrToID(L"WarningMessage");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v18);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
    v27 = -1LL;
    v28 = -1LL;
    if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 3208LL, &v26) >= 0 )
      DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 31), L"OptionsButtonText", v26, v20);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
  }
  else
  {
    v6 = StrToID(L"WarningMessage");
    v7 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v6);
    v8 = v7;
    if ( v7 )
    {
      DirectUI::Element::SetVisible(v7, 0);
      DirectUI::Element::SetLayoutPos(v8, -3);
    }
    v9 = (DirectUI::Element *)*((_QWORD *)this + 12);
    if ( (*((_DWORD *)this + 137) & 0x100) != 0 )
    {
      DirectUI::Element::SetVisible(v9, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), 1);
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 12), *((double *)this + 67));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 19), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 19), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 24), 1);
      v10 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v9, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 12), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 19), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 19), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 24), 0);
      v10 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 24), v10);
    v11 = (DirectUI::Element *)*((_QWORD *)this + 14);
    if ( (*((_DWORD *)this + 137) & 0x200) != 0 )
    {
      DirectUI::Element::SetVisible(v11, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), 1);
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 14), *((double *)this + 67));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 21), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 21), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 26), 1);
      v12 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v11, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 21), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 21), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 26), 0);
      v12 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 26), v12);
    if ( (*((_DWORD *)this + 137) & 0x400) != 0 )
    {
      if ( (*((_DWORD *)this + 128) & 0x810) == 0x810 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 17), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 17), 1);
        DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 17), *((double *)this + 67));
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 18), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 18), 1);
        v21 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      }
      else
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 13), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), 1);
        DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 13), *((double *)this + 67));
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 15), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), 1);
        v21 = (struct DirectUI::Element *)*((_QWORD *)this + 15);
      }
      DUI_SetElementFontSizeForScaleFactor(v21, *((double *)this + 67));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 20), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 20), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 25), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 25), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 22), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 27), 1);
      v13 = 1;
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
      v13 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 27), v13);
    v14 = (DirectUI::Element *)*((_QWORD *)this + 16);
    if ( (*((_DWORD *)this + 137) & 0x300) != 0 )
    {
      DirectUI::Element::SetVisible(v14, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 1);
      v15 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v14, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 0);
      v15 = -3;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 23), v15);
    v16 = *((_DWORD *)this + 137);
    if ( (v16 & 0x18) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 31), -3);
    }
    else if ( (v16 & 4) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
    }
    else if ( (v16 & 0x40) != 0 && (*((_BYTE *)this + 512) & 8) == 0 && !*((_QWORD *)this + 202) )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
      v27 = -1LL;
      v28 = -1LL;
      if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 3103LL, &v26) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(
          *((struct DirectUI::Element **)this + 31),
          L"OptionsButtonText",
          v26,
          v22);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
    }
    v17 = *((_DWORD *)this + 137);
    if ( (v17 & 8) != 0 )
    {
      if ( *((_DWORD *)this + 103) )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 29), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 29), 1);
        v17 = *((_DWORD *)this + 137);
      }
      if ( (v17 & 0x10) == 0 )
      {
        v23 = StrToID(L"FindInPCButton");
        v24 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 10), v23);
        v25 = v24;
        if ( v24 )
        {
          DirectUI::Element::SetVisible(v24, 1);
          DirectUI::Element::SetLayoutPos(v25, 1);
          DUI_SetElementFontSizeForScaleFactor(v25, *((double *)this + 67));
        }
      }
    }
    if ( (*((_BYTE *)this + 548) & 2) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 1);
      DirectUI::TouchCheckBox::SetCheckedState(*((_QWORD *)this + 32), v4);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 32), 1);
    }
  }
}
