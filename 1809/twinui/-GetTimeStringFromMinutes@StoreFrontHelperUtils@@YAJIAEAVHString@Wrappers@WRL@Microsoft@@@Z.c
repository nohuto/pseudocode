/*
 * XREFs of ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803C5860
 * Callers:
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x1803C6BC0 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18002A174 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803C55AC (--$ActivateInstance@V-$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Mic.c)
 */

__int64 __fastcall StoreFrontHelperUtils::GetTimeStringFromMinutes(
        StoreFrontHelperUtils *this,
        HSTRING *a2,
        struct Microsoft::WRL::Wrappers::HString *a3)
{
  unsigned int v4; // esi
  int v5; // eax
  HRESULT v6; // ebx
  int v7; // eax
  __int64 v8; // rbx
  unsigned int v9; // r14d
  unsigned int v10; // edi
  unsigned int v11; // esi
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  PCWSTR v19; // rbx
  PCWSTR v20; // rax
  int v21; // eax
  PCWSTR v22; // rbx
  PCWSTR v23; // rax
  int v24; // eax
  PCWSTR v25; // rax
  int v26; // eax
  PCWSTR v27; // rbx
  PCWSTR v28; // rax
  int v29; // eax
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v31; // rax
  int v32; // eax
  PCWSTR v33; // rax
  int v34; // eax
  PCWSTR v35; // rbx
  PCWSTR v36; // rax
  int v37; // eax
  PCWSTR v38; // rbx
  PCWSTR v39; // rax
  int v40; // eax
  PCWSTR v41; // rax
  int v42; // eax
  PCWSTR v43; // rbx
  PCWSTR v44; // rax
  int v45; // eax
  PCWSTR v46; // rbx
  PCWSTR v47; // rax
  int v48; // eax
  PCWSTR v49; // rax
  int v50; // eax
  PCWSTR v51; // rax
  int v52; // eax
  PCWSTR v53; // rax
  int v54; // eax
  unsigned __int64 v55; // rax
  UINT32 v56; // r8d
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v59; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v60; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v61)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v62[2]; // [rsp+50h] [rbp-B0h] BYREF
  size_t Buffer[64]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v64[256]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v4 = (unsigned int)this;
  v61 = 0LL;
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Globalization::NumberFormatting::INumberFormatter>>(
         qword_1805A8760,
         (__int64 *)&v61);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v62[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v62);
    v7 = (**v61)(v61, &GUID_80332d21_aee1_4a39_baa2_07ed8c96daf6, v62);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v7);
LABEL_94:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v62);
      goto LABEL_95;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v62[0] + 120LL))(v62[0], 0LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v62[0] + 88LL))(v62[0], 0LL);
    v8 = (__int64)v61;
    v9 = v4 / 0x18 / 0x3C;
    v10 = v4 / 0x3C % 0x18;
    v11 = v4 % 0x3C;
    WindowsDeleteString(0LL);
    v60 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v8 + 56LL))(v8, v9, &v60);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v12);
LABEL_93:
      WindowsDeleteString(v60);
      v60 = 0LL;
      goto LABEL_94;
    }
    v13 = (__int64)v61;
    WindowsDeleteString(0LL);
    string = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v13 + 56LL))(v13, v10, &string);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v14);
LABEL_92:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_93;
    }
    v15 = (__int64)v61;
    v59 = 0LL;
    WindowsDeleteString(0LL);
    v59 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v15 + 56LL))(v15, v11, &v59);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = (unsigned int)v16;
      v18 = 125LL;
LABEL_89:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)v17);
LABEL_91:
      WindowsDeleteString(v59);
      v59 = 0LL;
      goto LABEL_92;
    }
    if ( v9 <= 1 )
    {
      if ( v9 == 1 )
      {
        if ( v10 <= 1 )
        {
          if ( v10 == 1 )
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3460u, (LPWSTR)Buffer, 256) - 1) > 0xFF )
            {
              v6 = -2147024774;
              v18 = 159LL;
              goto LABEL_88;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v31 = WindowsGetStringRawBuffer(v60, 0LL);
            v32 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v31, StringRawBuffer);
            v6 = v32;
            if ( v32 < 0 )
            {
              v17 = (unsigned int)v32;
              v18 = 160LL;
              goto LABEL_89;
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3461u, (LPWSTR)Buffer, 256) - 1) > 0xFF )
            {
              v6 = -2147024774;
              v18 = 165LL;
              goto LABEL_88;
            }
            v33 = WindowsGetStringRawBuffer(v60, 0LL);
            v34 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v33);
            v6 = v34;
            if ( v34 < 0 )
            {
              v17 = (unsigned int)v34;
              v18 = 166LL;
              goto LABEL_89;
            }
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Fu, (LPWSTR)Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v18 = 153LL;
            goto LABEL_88;
          }
          v27 = WindowsGetStringRawBuffer(string, 0LL);
          v28 = WindowsGetStringRawBuffer(v60, 0LL);
          v29 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v28, v27);
          v6 = v29;
          if ( v29 < 0 )
          {
            v17 = (unsigned int)v29;
            v18 = 154LL;
            goto LABEL_89;
          }
        }
      }
      else if ( v10 <= 1 )
      {
        if ( v10 == 1 )
        {
          if ( v11 <= 1 )
          {
            if ( v11 == 1 )
            {
              if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3466u, (LPWSTR)Buffer, 256) - 1) > 0xFF )
              {
                v6 = -2147024774;
                v18 = 203LL;
                goto LABEL_88;
              }
              v46 = WindowsGetStringRawBuffer(v59, 0LL);
              v47 = WindowsGetStringRawBuffer(string, 0LL);
              v48 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v47, v46);
              v6 = v48;
              if ( v48 < 0 )
              {
                v17 = (unsigned int)v48;
                v18 = 204LL;
                goto LABEL_89;
              }
            }
            else
            {
              if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3467u, (LPWSTR)Buffer, 256) - 1) > 0xFF )
              {
                v6 = -2147024774;
                v18 = 209LL;
                goto LABEL_88;
              }
              v49 = WindowsGetStringRawBuffer(string, 0LL);
              v50 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v49);
              v6 = v50;
              if ( v50 < 0 )
              {
                v17 = (unsigned int)v50;
                v18 = 210LL;
                goto LABEL_89;
              }
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3465u, (LPWSTR)Buffer, 256) - 1) > 0xFF )
            {
              v6 = -2147024774;
              v18 = 197LL;
              goto LABEL_88;
            }
            v43 = WindowsGetStringRawBuffer(v59, 0LL);
            v44 = WindowsGetStringRawBuffer(string, 0LL);
            v45 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v44, v43);
            v6 = v45;
            if ( v45 < 0 )
            {
              v17 = (unsigned int)v45;
              v18 = 198LL;
              goto LABEL_89;
            }
          }
        }
        else if ( v11 <= 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3469u, (LPWSTR)Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v18 = 224LL;
            goto LABEL_88;
          }
          v53 = WindowsGetStringRawBuffer(v59, 0LL);
          v54 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v53);
          v6 = v54;
          if ( v54 < 0 )
          {
            v17 = (unsigned int)v54;
            v18 = 225LL;
            goto LABEL_89;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3468u, (LPWSTR)Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v18 = 218LL;
            goto LABEL_88;
          }
          v51 = WindowsGetStringRawBuffer(v59, 0LL);
          v52 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v51);
          v6 = v52;
          if ( v52 < 0 )
          {
            v17 = (unsigned int)v52;
            v18 = 219LL;
            goto LABEL_89;
          }
        }
      }
      else if ( v11 <= 1 )
      {
        if ( v11 == 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3463u, (LPWSTR)Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v18 = 182LL;
            goto LABEL_88;
          }
          v38 = WindowsGetStringRawBuffer(v59, 0LL);
          v39 = WindowsGetStringRawBuffer(string, 0LL);
          v40 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v39, v38);
          v6 = v40;
          if ( v40 < 0 )
          {
            v17 = (unsigned int)v40;
            v18 = 183LL;
            goto LABEL_89;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3464u, (LPWSTR)Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v18 = 188LL;
            goto LABEL_88;
          }
          v41 = WindowsGetStringRawBuffer(string, 0LL);
          v42 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v41);
          v6 = v42;
          if ( v42 < 0 )
          {
            v17 = (unsigned int)v42;
            v18 = 189LL;
            goto LABEL_89;
          }
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3462u, (LPWSTR)Buffer, 256) - 1) > 0xFF )
        {
          v6 = -2147024774;
          v18 = 176LL;
          goto LABEL_88;
        }
        v35 = WindowsGetStringRawBuffer(v59, 0LL);
        v36 = WindowsGetStringRawBuffer(string, 0LL);
        v37 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v36, v35);
        v6 = v37;
        if ( v37 < 0 )
        {
          v17 = (unsigned int)v37;
          v18 = 177LL;
          goto LABEL_89;
        }
      }
    }
    else if ( v10 <= 1 )
    {
      if ( v10 == 1 )
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Du, (LPWSTR)Buffer, 256) - 1) > 0xFF )
        {
          v6 = -2147024774;
          v18 = 138LL;
          goto LABEL_88;
        }
        v22 = WindowsGetStringRawBuffer(string, 0LL);
        v23 = WindowsGetStringRawBuffer(v60, 0LL);
        v24 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v23, v22);
        v6 = v24;
        if ( v24 < 0 )
        {
          v17 = (unsigned int)v24;
          v18 = 139LL;
          goto LABEL_89;
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Eu, (LPWSTR)Buffer, 256) - 1) > 0xFF )
        {
          v6 = -2147024774;
          v18 = 144LL;
          goto LABEL_88;
        }
        v25 = WindowsGetStringRawBuffer(v60, 0LL);
        v26 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v25);
        v6 = v26;
        if ( v26 < 0 )
        {
          v17 = (unsigned int)v26;
          v18 = 145LL;
          goto LABEL_89;
        }
      }
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Cu, (LPWSTR)Buffer, 256) - 1) > 0xFF )
      {
        v6 = -2147024774;
        v18 = 132LL;
LABEL_88:
        v17 = (unsigned int)v6;
        goto LABEL_89;
      }
      v19 = WindowsGetStringRawBuffer(string, 0LL);
      v20 = WindowsGetStringRawBuffer(v60, 0LL);
      v21 = StringCchPrintfW((unsigned __int16 *)v64, 0x100uLL, Buffer, v20, v19);
      v6 = v21;
      if ( v21 < 0 )
      {
        v17 = (unsigned int)v21;
        v18 = 133LL;
        goto LABEL_89;
      }
    }
    v55 = -1LL;
    do
      ++v55;
    while ( v64[v55] );
    v56 = -1;
    if ( v55 <= 0xFFFFFFFF )
      v56 = v55;
    v6 = v55 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v55 <= 0xFFFFFFFF )
      v6 = Microsoft::WRL::Wrappers::HString::Set(a2, v64, v56);
    if ( v6 >= 0 )
    {
      v6 = 0;
      goto LABEL_91;
    }
    v18 = 230LL;
    goto LABEL_88;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
    (const char *)(unsigned int)v5);
LABEL_95:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
  return (unsigned int)v6;
}
