/*
 * XREFs of ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x1800477C0
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x180047684 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x180047CCC (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUn.c)
 *     ??$As@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004AFBC (--$As@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@-$ComPtr@UIJumpListStatic.c)
 *     ??$?0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z @ 0x18004B000 (--$-0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z.c)
 *     ??$As@UIInternalCustomDestinationList@@@?$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInternalCustomDestinationList@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004B040 (--$As@UIInternalCustomDestinationList@@@-$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A360 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  HSTRING v4; // rcx
  LPVOID v5; // rbx
  PCWSTR StringRawBuffer; // rax
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  __int64 v9; // rbx
  int ActivationFactory; // eax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // r14d
  unsigned int v17; // esi
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  int v22; // eax
  struct IUnknown *v23; // rcx
  struct IUnknown *v24; // rcx
  LPVOID v25; // rbx
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  __int64 v29; // rdi
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rbx
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rdx
  struct IUnknown *v41; // [rsp+38h] [rbp-79h] BYREF
  struct IUnknown *v42; // [rsp+40h] [rbp-71h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v43; // [rsp+48h] [rbp-69h] BYREF
  __int64 v44; // [rsp+50h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-59h] BYREF
  unsigned int v46; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v47; // [rsp+64h] [rbp-4Dh] BYREF
  unsigned int v48; // [rsp+68h] [rbp-49h] BYREF
  __int64 v49; // [rsp+70h] [rbp-41h] BYREF
  __int64 v50; // [rsp+78h] [rbp-39h] BYREF
  __int64 v51; // [rsp+80h] [rbp-31h] BYREF
  __int64 v52; // [rsp+88h] [rbp-29h] BYREF
  __int64 v53; // [rsp+90h] [rbp-21h] BYREF
  __int64 v54; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v55[8]; // [rsp+A0h] [rbp-11h] BYREF
  LPVOID *v56; // [rsp+A8h] [rbp-9h]
  char v57; // [rsp+B0h] [rbp-1h]
  __int64 v58; // [rsp+B8h] [rbp+7h]
  LPVOID pv[2]; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v60; // [rsp+D0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v58 = -2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_DestinationList, 0LL, 3u, &GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v31 = 543LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_43;
  }
  v4 = (HSTRING)*((_QWORD *)this + 8);
  if ( v4 )
  {
    v5 = ppv;
    StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
    v2 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v5 + 24LL))(v5, StringRawBuffer);
    v3 = v2;
    if ( v2 < 0 )
    {
      v31 = 546LL;
      goto LABEL_50;
    }
  }
  v51 = 0LL;
  v7 = Microsoft::WRL::ComPtr<ICustomDestinationList>::As<IInternalCustomDestinationList>(&ppv, &v51);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x226,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_42;
  }
  v53 = 0LL;
  v9 = *(_QWORD *)Windows::Internal::StringReference::StringReference((HSTRING *)pv, (const unsigned __int16 (*)[32])v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
  ActivationFactory = RoGetActivationFactory(v9, &GUID_a7e0c681_e67e_4b74_8250_3f322c4d92c3, &v53);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x229,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_41;
  }
  v54 = 0LL;
  v11 = Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>::As<Windows::Internal::UI::StartScreen::IJumpListSerializationStatics>(
          &v53,
          &v54);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22C,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_40;
  }
  v44 = 0LL;
  v12 = v54;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  v13 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, string2, &v44);
  v3 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22F,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_39;
  }
  v50 = 0LL;
  v14 = v44;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v50);
  v3 = v15;
  if ( v15 < 0 )
  {
    v32 = 562LL;
    goto LABEL_69;
  }
  v16 = 2;
  v15 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v51 + 48LL))(v51, &v47);
  v3 = v15;
  if ( v15 < 0 )
  {
    v32 = 567LL;
    goto LABEL_69;
  }
  v17 = 0;
  if ( !v47 )
  {
LABEL_29:
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 64LL))(v44, v16);
    v3 = v15;
    if ( v15 >= 0 )
    {
      v49 = 0LL;
      v25 = ppv;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v49);
      v26 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v25 + 32LL))(
              v25,
              v55,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v49);
      v3 = v26;
      if ( v26 < 0 )
      {
        v34 = 622LL;
      }
      else
      {
        v26 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v49 + 24LL))(v49, &v48);
        v3 = v26;
        if ( v26 >= 0 )
        {
          v27 = 0;
          if ( v48 )
          {
            while ( 1 )
            {
              v41 = 0LL;
              v35 = v49;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
              v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v35 + 32LL))(
                      v35,
                      v27,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      &v41);
              v3 = v36;
              if ( v36 < 0 )
                break;
              v43 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
              if ( (int)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
                          this,
                          v41,
                          &v43) >= 0 )
              {
                v42 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
                v37 = (**(__int64 (__fastcall ***)(struct Windows::UI::StartScreen::IJumpListItem *, GUID *, struct IUnknown **))v43)(
                        v43,
                        &GUID_64384f1c_d1b5_43eb_a2b3_2befbde9a7a2,
                        &v42);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v39 = 636LL;
                  goto LABEL_84;
                }
                LOBYTE(v38) = 1;
                v37 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v42->__vftable[2].QueryInterface)(v42, v38);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v39 = 638LL;
                  goto LABEL_84;
                }
                v37 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v50 + 104LL))(
                        v50,
                        v43);
                v3 = v37;
                if ( v37 < 0 )
                {
                  v39 = 640LL;
LABEL_84:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v39,
                    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                    (const char *)(unsigned int)v37);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                  goto LABEL_86;
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
              if ( ++v27 >= v48 )
                goto LABEL_33;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x276,
              (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
              (const char *)(unsigned int)v36);
LABEL_86:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
            goto LABEL_37;
          }
LABEL_33:
          v52 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
          v28 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v44)(
                  v44,
                  &GUID_fa29c8a5_125f_4162_806b_3a7ffdb40eed,
                  &v52);
          v3 = v28;
          if ( v28 < 0 )
          {
            v40 = 646LL;
          }
          else
          {
            v29 = v52;
            WindowsDeleteString(*((HSTRING *)this + 10));
            *((_QWORD *)this + 10) = 0LL;
            v28 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v29 + 48LL))(v29, (char *)this + 80);
            v3 = v28;
            if ( v28 >= 0 )
            {
              v3 = 0;
LABEL_36:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
LABEL_37:
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v49);
              goto LABEL_38;
            }
            v40 = 647LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v40,
            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v28);
          goto LABEL_36;
        }
        v34 = 626LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_37;
    }
    v32 = 618LL;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_38;
  }
  while ( 1 )
  {
    *(_OWORD *)pv = 0LL;
    v60 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v51 + 56LL))(v51, v17, 1LL, pv);
    v3 = v15;
    if ( v15 < 0 )
    {
      v32 = 571LL;
      goto LABEL_69;
    }
    v56 = pv;
    v57 = 1;
    if ( LODWORD(pv[0]) == 1 )
    {
      switch ( LODWORD(pv[1]) )
      {
        case 2:
          v16 = 2;
          break;
        case 1:
          v16 = 1;
          break;
        case 0xFFFFFFFF:
          v16 = 0;
          break;
      }
      goto LABEL_26;
    }
    if ( ((__int64)pv[0] & 0xFFFFFFFD) == 0 )
      break;
LABEL_26:
    v57 = 0;
    if ( !LODWORD(pv[0]) )
      CoTaskMemFree(pv[1]);
    if ( ++v17 >= v47 )
      goto LABEL_29;
  }
  v43 = 0LL;
  v18 = v51;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v18 + 72LL))(
          v18,
          v17,
          &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
          &v43);
  v3 = v19;
  if ( v19 < 0 )
  {
    v33 = 600LL;
    goto LABEL_64;
  }
  v19 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, unsigned int *))(*(_QWORD *)v43 + 24LL))(
          v43,
          &v46);
  v3 = v19;
  if ( v19 < 0 )
  {
    v33 = 603LL;
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_65;
  }
  v20 = 0;
  if ( !v46 )
  {
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    goto LABEL_26;
  }
  while ( 1 )
  {
    v42 = 0LL;
    v21 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v43 + 32LL))(
            v43,
            v20,
            &GUID_00000000_0000_0000_c000_000000000046,
            &v42);
    v3 = v21;
    if ( v21 < 0 )
      break;
    v41 = 0LL;
    if ( (int)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
                this,
                v42,
                (struct Windows::UI::StartScreen::IJumpListItem **)&v41) >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v50 + 104LL))(v50, v41);
      v3 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x264,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        goto LABEL_61;
      }
    }
    v23 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v23->Release)(v23);
    }
    v24 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v24->Release)(v24);
    }
    if ( ++v20 >= v46 )
      goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25F,
    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v21);
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
LABEL_65:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  v57 = 0;
  if ( !LODWORD(pv[0]) )
    CoTaskMemFree(pv[1]);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
