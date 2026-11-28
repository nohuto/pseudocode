/*
 * XREFs of ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1801F2F0C
 * Callers:
 *     ?SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1801EC330 (-SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU-$IIterable@W4RadialControllerSyste.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$IterableRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x1801F0304 (--0-$IterableRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1801F083C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1801F4DF4 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F5130 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1801F70A4 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1801F7258 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18020527C (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::SetDefaultMenuItems(
        InputDialMenuStateModel *this,
        HWND a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int active; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // edi
  char v10; // al
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  _BYTE v17[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+68h] [rbp-98h] BYREF
  int *v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  void *v26; // [rsp+90h] [rbp-70h] BYREF
  __int16 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  __int16 v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  __int128 v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-10h]
  __int16 v36; // [rsp+F8h] [rbp-8h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  __int64 v38; // [rsp+110h] [rbp+10h]
  __int16 v39; // [rsp+118h] [rbp+18h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  __int64 v41; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v25 = -2LL;
  LODWORD(v19) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x19Fu,
    "SetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)a2);
  *(_OWORD *)v20 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  active = (**a3)(a3, &GUID_4516010f_fd98_5e1d_bf3f_aeaf79f1f3da, &v18);
  v7 = active;
  if ( active >= 0 )
  {
    wil::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
      &v22,
      v18,
      &v19);
    v9 = (v22 != 0) - 1;
    while ( 1 )
    {
      if ( *v24 < 0 || (v10 = 1, v9 == -1) )
        v10 = 0;
      if ( !v10 )
        break;
      v29 = 7LL;
      v28 = 0LL;
      v27 = 0;
      v32 = 7LL;
      v31 = 0LL;
      v30 = 0;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v38 = 7LL;
      v37 = 0LL;
      v36 = 0;
      v41 = 7LL;
      v40 = 0LL;
      v39 = 0;
      if ( v23 )
      {
        if ( v23 == 1 )
        {
          v12 = InputDialMenuStateModel::_AddGlobalTool((unsigned int)(v23 - 1), 2LL, 13305LL, &unk_1804BB4D8, v20);
          v7 = v12;
          if ( v12 < 0 )
          {
            v13 = 429LL;
            goto LABEL_29;
          }
        }
        else if ( v23 == 2 )
        {
          v12 = InputDialMenuStateModel::_AddGlobalTool((unsigned int)(v23 - 2), 4LL, 13303LL, &unk_1804BB4DC, v20);
          v7 = v12;
          if ( v12 < 0 )
          {
            v13 = 432LL;
            goto LABEL_29;
          }
        }
        else
        {
          v11 = (unsigned int)(v23 - 3);
          if ( v23 == 3 )
          {
            v12 = InputDialMenuStateModel::_AddGlobalTool(v11, 0LL, 13302LL, &unk_1804BB4E4, v20);
            v7 = v12;
            if ( v12 < 0 )
            {
              v13 = 435LL;
              goto LABEL_29;
            }
          }
          else if ( v23 == 4 )
          {
            v12 = InputDialMenuStateModel::_AddGlobalTool(v11, 5LL, 13304LL, &unk_1804BB4D4, v20);
            v7 = v12;
            if ( v12 < 0 )
            {
              v13 = 438LL;
LABEL_29:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v13,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                (const char *)(unsigned int)v12);
              InputDialMenuItem::~InputDialMenuItem(&v26);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              goto LABEL_38;
            }
          }
          else
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              "na",
              0x1B9u,
              "SetDefaultMenuItems: Adding incorrect Tool");
          }
        }
      }
      else
      {
        v12 = InputDialMenuStateModel::_AddGlobalTool(0LL, 1LL, 13301LL, &unk_1804BB4E0, v20);
        v7 = v12;
        if ( v12 < 0 )
        {
          v13 = 426LL;
          goto LABEL_29;
        }
      }
      InputDialMenuItem::~InputDialMenuItem(&v26);
      v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v22 + 64LL))(v22, v17);
      *v24 = v14;
      if ( v14 >= 0
        && v17[0]
        && (v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 48LL))(v22, &v23), *v24 = v15, v15 >= 0) )
      {
        ++v9;
      }
      else
      {
        v9 = -1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    active = AppCustomizedMenuMap::SetGlobalTools((char *)this + 8, a2, v20);
    v7 = active;
    if ( active >= 0 )
    {
      active = InputDialMenuStateModel::_DismissMenu(this);
      v7 = active;
      if ( active >= 0 )
      {
        active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, a2);
        v7 = active;
        if ( active >= 0 )
        {
          v7 = 0;
          goto LABEL_38;
        }
        v8 = 452LL;
      }
      else
      {
        v8 = 448LL;
      }
    }
    else
    {
      v8 = 447LL;
    }
  }
  else
  {
    v8 = 419LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)active);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  std::vector<InputDialMenuItem>::_Tidy(v20);
  return v7;
}
