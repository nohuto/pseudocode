/*
 * XREFs of ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x180138F04
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011EA84 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180121E00 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::SetSpotlightSessionContextParameters(
        const WCHAR *this,
        const unsigned __int16 *a2)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rbx
  HRESULT v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  HSTRING_HEADER *v11; // rdi
  HRESULT v12; // eax
  _BYTE v14[8]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  _QWORD *v16; // [rsp+48h] [rbp-19h] BYREF
  __int64 v17; // [rsp+50h] [rbp-11h] BYREF
  const WCHAR *v18[2]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh] BYREF
  HSTRING_HEADER v21; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v18[1] = (const WCHAR *)-2LL;
  v18[0] = this;
  v16 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(
         L"Windows.Services.TargetedContent.TargetedContentSubscription",
         0x3Cu,
         &hstringHeader,
         &string);
  if ( v2 < 0 )
  {
LABEL_24:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    goto LABEL_25;
  }
  v16 = 0LL;
  ActivationFactory = RoGetActivationFactory(string, &GUID_faddfe80_360d_4916_b53c_7ea27090d02a, &v16);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_20;
  }
  v15 = 0LL;
  v5 = v16;
  string = 0LL;
  v6 = WindowsCreateStringReference(L"LockScreen", 0xAu, &hstringHeader, &string);
  if ( v6 < 0 )
  {
LABEL_25:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    JUMPOUT(0x180139192LL);
  }
  v15 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64 *))(*v5 + 56LL))(v5, string, &v15);
  v4 = v7;
  if ( v7 >= 0 )
  {
    v17 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 72LL))(v15, &v17);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 151LL;
      goto LABEL_14;
    }
    v10 = v17;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, v18);
    string = 0LL;
    v12 = WindowsCreateStringReference(L"mode", 4u, &hstringHeader, &string);
    if ( v12 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING, PVOID, _BYTE *))(*(_QWORD *)v10 + 80LL))(
             v10,
             string,
             v11[1].Reserved.Reserved1,
             v14);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 88LL))(v15);
        v4 = v8;
        if ( v8 >= 0 )
        {
          v4 = 0;
LABEL_16:
          if ( v17 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          goto LABEL_18;
        }
        v9 = 154LL;
      }
      else
      {
        v9 = 153LL;
      }
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_16;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x95,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
    (const char *)(unsigned int)v7);
LABEL_18:
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
LABEL_20:
  if ( v16 )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v16 + 16LL))(v16, *v16);
  return v4;
}
