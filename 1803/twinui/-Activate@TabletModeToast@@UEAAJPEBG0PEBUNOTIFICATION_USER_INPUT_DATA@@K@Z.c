/*
 * XREFs of ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180372A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18003DA80 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wcscmp_0 @ 0x180065F7A (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$TMCPromptActivated@AEAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SAXAEAW4_TABLETMODESTATE@@$$QEA_N@Z @ 0x180372428 (--$TMCPromptActivated@AEAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SAXAEAW4_TABLETMO.c)
 */

__int64 __fastcall TabletModeToast::Activate(
        TabletModeToast *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const wchar_t **a4,
        unsigned int a5)
{
  int *v7; // rsi
  int v8; // ebx
  int v9; // eax
  bool v10; // sf
  HRESULT v11; // eax
  unsigned __int32 v12; // ebx
  __int64 v13; // rdx
  LPVOID v14; // rbx
  int v15; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-1Ch] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v20; // [rsp+80h] [rbp+30h] BYREF

  if ( !*a3 )
    return 0LL;
  v7 = (int *)((char *)this + 56);
  if ( swscanf_s(a3, L"%u %u %u", &v15, (char *)this + 56, &v16) != 3 )
    return 2147500037LL;
  v8 = 1;
  if ( a5 == 1 && a4 && !wcscmp_0(*a4, L"setting") )
  {
    if ( !wcscmp_0(a4[1], L"neverPrompt") )
      v8 = v15 != 0 ? 2 : 0;
    v20 = v8;
    v9 = _RegSetKeyValue(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           (const WCHAR *)L"ConvertibleSlateModePromptPreference",
           4u,
           (BYTE *)&v20,
           4u);
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v9 = (unsigned __int16)v9 | 0x80070000;
      v10 = v9 < 0;
    }
    if ( v10 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        119LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v9);
  }
  LOBYTE(v20) = v15 != 0;
  TabletModeControllerTelemetry::TMCPromptActivated<enum _TABLETMODESTATE &,bool>(v7, (bool *)&v20);
  if ( !v15 )
    return 0LL;
  v18[0] = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v11 = CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &ppv);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 137LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_22;
  }
  v14 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
          v14,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          v18);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 138LL;
    goto LABEL_21;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18[0] + 32LL))(v18[0], (unsigned int)*v7, v16);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 139LL;
    goto LABEL_21;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  return v12;
}
