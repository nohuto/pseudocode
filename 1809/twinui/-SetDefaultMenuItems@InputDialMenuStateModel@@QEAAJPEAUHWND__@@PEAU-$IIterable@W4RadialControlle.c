/*
 * XREFs of ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180264C14
 * Callers:
 *     ?SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18025FA30 (-SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU-$IIterable@W4RadialControllerSyste.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$IterableRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x180262728 (--0-$IterableRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180262AA8 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180266BF8 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180266F5C (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180268EC4 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18026908C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180276E6C (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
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
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  _BYTE v16[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  int *v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  void *v25; // [rsp+90h] [rbp-70h] BYREF
  __int16 v26; // [rsp+98h] [rbp-68h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  __int64 v28; // [rsp+B0h] [rbp-50h]
  __int16 v29; // [rsp+B8h] [rbp-48h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  __int64 v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  __int128 v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-10h]
  __int16 v35; // [rsp+F8h] [rbp-8h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  __int64 v37; // [rsp+110h] [rbp+10h]
  __int16 v38; // [rsp+118h] [rbp+18h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  __int64 v40; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v24 = -2LL;
  LODWORD(v18) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x1A0u,
    "SetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)a2);
  *(_OWORD *)v19 = 0LL;
  v20 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  active = (**a3)(a3, &GUID_4516010f_fd98_5e1d_bf3f_aeaf79f1f3da, &v17);
  v7 = active;
  if ( active >= 0 )
  {
    wil::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
      &v21,
      v17,
      &v18);
    v9 = (v21 != 0) - 1;
    while ( *v23 >= 0 && v9 != -1 )
    {
      v28 = 7LL;
      v27 = 0LL;
      v26 = 0;
      v31 = 7LL;
      v30 = 0LL;
      v29 = 0;
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v37 = 7LL;
      v36 = 0LL;
      v35 = 0;
      v40 = 7LL;
      v39 = 0LL;
      v38 = 0;
      if ( v22 )
      {
        if ( v22 == 1 )
        {
          v11 = InputDialMenuStateModel::_AddGlobalTool((unsigned int)(v22 - 1), 2LL, 13305LL, &unk_1805111C8, v19);
          v7 = v11;
          if ( v11 < 0 )
          {
            v12 = 430LL;
            goto LABEL_27;
          }
        }
        else if ( v22 == 2 )
        {
          v11 = InputDialMenuStateModel::_AddGlobalTool((unsigned int)(v22 - 2), 4LL, 13303LL, &unk_1805111C4, v19);
          v7 = v11;
          if ( v11 < 0 )
          {
            v12 = 433LL;
            goto LABEL_27;
          }
        }
        else
        {
          v10 = (unsigned int)(v22 - 3);
          if ( v22 == 3 )
          {
            v11 = InputDialMenuStateModel::_AddGlobalTool(v10, 0LL, 13302LL, &unk_1805111BC, v19);
            v7 = v11;
            if ( v11 < 0 )
            {
              v12 = 436LL;
              goto LABEL_27;
            }
          }
          else if ( v22 == 4 )
          {
            v11 = InputDialMenuStateModel::_AddGlobalTool(v10, 5LL, 13304LL, &unk_1805111CC, v19);
            v7 = v11;
            if ( v11 < 0 )
            {
              v12 = 439LL;
LABEL_27:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v12,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                (const char *)(unsigned int)v11);
              InputDialMenuItem::~InputDialMenuItem(&v25);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              goto LABEL_36;
            }
          }
          else
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              "na",
              0x1BAu,
              "SetDefaultMenuItems: Adding incorrect Tool");
          }
        }
      }
      else
      {
        v11 = InputDialMenuStateModel::_AddGlobalTool(0LL, 1LL, 13301LL, &unk_1805111C0, v19);
        v7 = v11;
        if ( v11 < 0 )
        {
          v12 = 427LL;
          goto LABEL_27;
        }
      }
      InputDialMenuItem::~InputDialMenuItem(&v25);
      v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 64LL))(v21, v16);
      *v23 = v13;
      if ( v13 >= 0
        && v16[0]
        && (v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 48LL))(v21, &v22), *v23 = v14, v14 >= 0) )
      {
        ++v9;
      }
      else
      {
        v9 = -1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    active = AppCustomizedMenuMap::SetGlobalTools((InputDialMenuStateModel *)((char *)this + 8));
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
          goto LABEL_36;
        }
        v8 = 453LL;
      }
      else
      {
        v8 = 449LL;
      }
    }
    else
    {
      v8 = 448LL;
    }
  }
  else
  {
    v8 = 420LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)active);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  std::vector<InputDialMenuItem>::_Tidy(v19);
  return v7;
}
