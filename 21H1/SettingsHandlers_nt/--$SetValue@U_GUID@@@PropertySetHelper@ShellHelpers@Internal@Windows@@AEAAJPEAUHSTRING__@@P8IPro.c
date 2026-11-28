/*
 * XREFs of ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJU_GUID@@PEAPEAUIInspectable@@@Z1@Z @ 0x18016A820
 * Callers:
 *     ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z @ 0x18016AAC0 (-Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BKA@AA @ 0x18016AA9C (--_9IPropertyValueStatics@Foundation@Windows@@$BKA@AA.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  HRESULT v7; // eax
  int ActivationFactory; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdi
  PVOID Reserved1; // rcx
  int v14; // eax
  int v15; // eax
  PVOID v16; // rcx
  __int64 v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // rcx
  _QWORD *v19; // rcx
  _BYTE v21[8]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v22; // [rsp+38h] [rbp-21h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-19h] BYREF
  _QWORD v24[3]; // [rsp+48h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  HSTRING string; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v24[1] = -2LL;
  v24[0] = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    JUMPOUT(0x18016AA92LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v24);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_27;
  }
  v23 = 0LL;
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *a4;
  v10 =  Windows::Foundation::IPropertyValueStatics::`vcall'{160,{flat}}(v24[0], &hstringHeader, &v23);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v22 = 0LL;
    v11 = (**v23)(v23, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v22);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v11);
LABEL_23:
      v17 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      goto LABEL_25;
    }
    v12 = v22;
    Reserved1 = 0LL;
    hstringHeader.Reserved.Reserved1 = 0LL;
    if ( *a1 )
    {
      v14 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING_HEADER *))*a1)(
              *a1,
              &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
              &hstringHeader);
      v9 = v14;
      if ( v14 >= 0 )
        v9 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v14);
      Reserved1 = hstringHeader.Reserved.Reserved1;
      if ( v9 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64, _BYTE *))(*(_QWORD *)hstringHeader.Reserved.Reserved1
                                                                          + 80LL))(
                hstringHeader.Reserved.Reserved1,
                a2,
                v12,
                v21);
        v9 = v15;
        if ( v15 >= 0 )
        {
          v16 = hstringHeader.Reserved.Reserved1;
          if ( hstringHeader.Reserved.Reserved1 )
          {
            hstringHeader.Reserved.Reserved1 = 0LL;
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)v16 + 16LL))(v16);
          }
          v9 = 0;
          goto LABEL_21;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x48,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v15);
        Reserved1 = hstringHeader.Reserved.Reserved1;
      }
    }
    else
    {
      v9 = -2147467261;
    }
    if ( Reserved1 )
    {
      hstringHeader.Reserved.Reserved1 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 16LL))(Reserved1);
    }
LABEL_21:
    if ( v9 >= 0 )
      v9 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
    (const char *)(unsigned int)v10);
LABEL_25:
  v18 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v18)[2])(v18);
  }
LABEL_27:
  v19 = (_QWORD *)v24[0];
  if ( v24[0] )
  {
    v24[0] = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v19 + 16LL))(v19, *v19);
  }
  return (unsigned int)v9;
}
