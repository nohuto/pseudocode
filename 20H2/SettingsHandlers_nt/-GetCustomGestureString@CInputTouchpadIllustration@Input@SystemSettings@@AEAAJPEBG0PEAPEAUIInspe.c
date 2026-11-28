/*
 * XREFs of ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x180159734
 * Callers:
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180159280 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131F8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x180159940 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::GetCustomGestureString(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        char *a2,
        char *a3,
        struct IInspectable **a4)
{
  __int64 v4; // r14
  int GestureSetString; // ebx
  __int64 v10; // rdx
  LSTATUS ValueW; // eax
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // rax
  int String; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  DWORD pcbData[2]; // [rsp+40h] [rbp-29h] BYREF
  int pvData; // [rsp+48h] [rbp-21h] BYREF
  WCHAR Value[32]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = *((_QWORD *)this + 11);
  memset_0(Value, 0, sizeof(Value));
  GestureSetString = StringCchCatW((unsigned __int16 *)Value, 32LL, a2);
  if ( GestureSetString < 0 )
  {
    v10 = 154LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
      (const char *)(unsigned int)GestureSetString);
    return (unsigned int)GestureSetString;
  }
  GestureSetString = StringCchCatW((unsigned __int16 *)Value, 32LL, a3);
  if ( GestureSetString < 0 )
  {
    v10 = 155LL;
    goto LABEL_3;
  }
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             Value,
             0x10u,
             0LL,
             &pvData,
             pcbData);
  v13 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v13 = (unsigned int)ValueW;
  if ( (int)v13 >= 0 )
  {
    v14 = &unk_1802909D8;
    v15 = 0LL;
    while ( *v14 != pvData )
    {
      v15 = (unsigned int)(v15 + 1);
      v14 += 4;
      if ( (unsigned int)v15 >= 0x14 )
      {
        GestureSetString = -2147467259;
        v10 = 175LL;
        goto LABEL_3;
      }
    }
    *(_QWORD *)pcbData = 0LL;
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               *((const WCHAR **)this + 3 * v15 + 30),
               (struct IInspectable **)pcbData);
    GestureSetString = String;
    if ( String >= 0 )
    {
      String = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))pcbData)(
                 *(_QWORD *)pcbData,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a4);
      GestureSetString = String;
      if ( String >= 0 )
      {
        v19 = *(_QWORD *)pcbData;
        if ( *(_QWORD *)pcbData )
        {
          *(_QWORD *)pcbData = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        return 0LL;
      }
      v17 = 180LL;
    }
    else
    {
      v17 = 179LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
      (const char *)(unsigned int)String);
    v18 = *(_QWORD *)pcbData;
    if ( *(_QWORD *)pcbData )
    {
      *(_QWORD *)pcbData = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return (unsigned int)GestureSetString;
  }
  GestureSetString = SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(
                       v13,
                       *(unsigned int *)(v4 + 40),
                       a3,
                       a4);
  if ( GestureSetString < 0 )
  {
    v10 = 162LL;
    goto LABEL_3;
  }
  return 0LL;
}
