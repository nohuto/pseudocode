/*
 * XREFs of ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1802FE380
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x1802FDE68 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800AB534 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1802FA7B0 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802FB328 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x1802FE65C (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803AC37C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_InitItem(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int128 *a4,
        unsigned __int16 *a5,
        int a6,
        int a7,
        int a8,
        volatile signed __int32 *a9,
        int a10,
        __int64 a11,
        volatile signed __int32 *a12)
{
  __int64 v16; // r9
  int v17; // ebx
  HINSTANCE v18; // r9
  __int64 v19; // xmm1_8
  const char *v20; // r14
  HINSTANCE v21; // r9
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  int v24; // eax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  __int64 v27; // r8
  unsigned __int16 v28; // ax
  DirectUI::Element *Descendent; // rax
  __int128 v31; // [rsp+30h] [rbp-20h] BYREF
  __int64 v32; // [rsp+40h] [rbp-10h]

  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 424), a9);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)(a1 + 360), a11);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)(a1 + 368), a12);
  *(_DWORD *)(a1 + 432) = a7;
  *(_DWORD *)(a1 + 436) = a10;
  *(_DWORD *)(a1 + 440) = a8;
  if ( !a3
    || !*a3
    || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (_QWORD *)(a1 + 376),
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL,
                v16),
        v17 >= 0)
    && (v17 = DUI_SetDescendentElementTextAndAccName(
                (struct DirectUI::Element *)a1,
                L"eAccountsSettingsProviderNameText",
                a3,
                v18),
        v17 >= 0) )
  {
    v19 = *((_QWORD *)a4 + 2);
    v31 = *a4;
    v32 = v19;
    v17 = AccountsSettingsButton::_PopulateIcon(a1, &v31);
  }
  v31 = 0uLL;
  v32 = 0LL;
  if ( v17 < 0 )
    goto LABEL_37;
  if ( !*(_DWORD *)(a1 + 440) )
  {
    v17 = DUI_SetDescendentElementTextAndAccName(
            (struct DirectUI::Element *)a1,
            L"eAccountsSettingsUserNameText",
            g_spszConnect,
            v18);
    if ( v17 < 0 )
      goto LABEL_37;
    v28 = StrToID(L"eAccountsSettingsErrorText");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v28);
    if ( Descendent )
      v17 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( v17 < 0 )
      goto LABEL_37;
    v27 = 11416LL;
LABEL_29:
    if ( !a3 )
      a3 = (const unsigned __int16 *)&word_180453F83[1];
    v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (WCHAR **)&v31,
            (HINSTANCE)&_ImageBase,
            v27,
            a3);
    goto LABEL_32;
  }
  v20 = (const char *)a5;
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (_QWORD *)(a1 + 400),
          (__int64)a5,
          0xFFFFFFFFFFFFFFFFuLL,
          (__int64)v18);
  if ( v17 < 0 )
    goto LABEL_37;
  if ( a6 == 2 )
  {
    v17 = DUI_SetDescendentElementTextAndAccName(
            (struct DirectUI::Element *)a1,
            L"eAccountsSettingsErrorText",
            g_spszError,
            v21);
    if ( v17 < 0 )
      goto LABEL_37;
    v25 = StrToID(L"eAccountsSettingsUserNameText");
    v26 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v25);
    if ( v26 )
      v17 = DirectUI::Element::SetLayoutPos(v26, -3);
    if ( v17 < 0 )
      goto LABEL_37;
    v27 = 11418LL;
    goto LABEL_29;
  }
  v17 = DUI_SetDescendentElementTextAndAccName(
          (struct DirectUI::Element *)a1,
          L"eAccountsSettingsUserNameText",
          a5,
          v21);
  if ( v17 >= 0 )
  {
    v22 = StrToID(L"eAccountsSettingsErrorText");
    v23 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v22);
    if ( v23 )
      v17 = DirectUI::Element::SetLayoutPos(v23, -3);
    if ( v17 >= 0 )
    {
      if ( !a5 )
        v20 = &word_180453F83[1];
      if ( !a3 )
        a3 = (const unsigned __int16 *)&word_180453F83[1];
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (WCHAR **)&v31,
              (HINSTANCE)&_ImageBase,
              11417LL,
              a3,
              v20);
LABEL_32:
      v17 = v24;
      if ( v24 >= 0 )
      {
        v17 = DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)v31);
        if ( v17 >= 0 && a2 && *a2 )
          v17 = DirectUI::Element::SetID((DirectUI::Element *)a1, a2);
      }
    }
  }
LABEL_37:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  return (unsigned int)v17;
}
