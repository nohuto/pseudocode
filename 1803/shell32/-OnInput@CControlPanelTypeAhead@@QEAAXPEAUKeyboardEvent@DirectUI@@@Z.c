/*
 * XREFs of ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180408AFC
 * Callers:
 *     ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180384440 (-OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x180408CC0 (-_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z.c)
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z @ 0x180408ECC (-_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z.c)
 */

void __fastcall CControlPanelTypeAhead::OnInput(const unsigned __int16 **this, struct DirectUI::KeyboardEvent *a2)
{
  unsigned __int16 v3; // dx
  int v5; // eax
  bool v6; // r11
  const unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  DirectUI::Element *v10; // rcx
  const unsigned __int16 *v11; // r9
  char v12; // al
  unsigned __int16 v13; // r10
  bool v14; // zf
  char v15; // cl
  __int64 v16; // rcx
  char v17[8]; // [rsp+20h] [rbp-58h] BYREF
  char v18[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v19; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+48h] [rbp-30h]
  int v21; // [rsp+50h] [rbp-28h]
  int v22; // [rsp+54h] [rbp-24h]

  v3 = *((_WORD *)a2 + 16);
  if ( v3 < 0x20u )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 1));
  }
  else if ( this[5] )
  {
    v5 = CControlPanelTypeAhead::_IncrementSearchString((CControlPanelTypeAhead *)this, v3);
    if ( v5 >= 0 )
    {
      v6 = v5 == 0;
      v7 = this[1];
      if ( v7 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( v7[v8] );
      }
      else
      {
        LODWORD(v8) = 0;
      }
      if ( (_DWORD)v8 == 1 )
      {
        if ( *v7 == 32 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 1));
          v19 = 0LL;
          v9 = *(_QWORD *)DirectUI::Button::Click(v17);
          v21 = -1;
          v22 = -1;
          v19 = v9;
          v10 = *(DirectUI::Element **)a2;
          v20 = 1LL;
          DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)v18, 1, 0);
LABEL_23:
          *((_BYTE *)a2 + 8) = 1;
          return;
        }
      }
      else if ( (int)v8 <= 0 )
      {
        goto LABEL_23;
      }
      v11 = this[1];
      v12 = 1;
      if ( !*v7 )
        goto LABEL_19;
      v13 = *v7;
      do
      {
        v14 = v13 == *v7;
        v13 = *++v11;
        v15 = 0;
        if ( v14 )
          v15 = v12;
        v12 = v15;
      }
      while ( v13 );
      if ( v15 )
      {
LABEL_19:
        v6 = 1;
        v7 = &v7[(int)v8 - 1];
      }
      if ( CControlPanelTypeAhead::_FindAndSelectItem((CControlPanelTypeAhead *)this, v7, v6) == 1 )
      {
        MessageBeep(0);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0(v16, &Shell32_ControlPanel_TypeAheadSearch_NotFound_Info);
      }
      goto LABEL_23;
    }
  }
}
