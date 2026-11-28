/*
 * XREFs of sub_1804741FC @ 0x1804741FC
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476E7C @ 0x180476E7C (sub_180476E7C.c)
 *     sub_18047892C @ 0x18047892C (sub_18047892C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F0358 @ 0x1803F0358 (sub_1803F0358.c)
 *     sub_180471668 @ 0x180471668 (sub_180471668.c)
 *     sub_1804732FC @ 0x1804732FC (sub_1804732FC.c)
 *     sub_180476004 @ 0x180476004 (sub_180476004.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804741FC(wchar_t *Str, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  int v6; // eax
  int v7; // ebx
  void *v8; // rcx
  __int64 v10; // rbx
  int ActivationFactory; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID); // rsi
  void *v19; // rdi
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  void *v22; // rcx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64 *); // rsi
  int v25; // edx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, PVOID); // r14
  void *v28; // rsi
  HSTRING_HEADER *v29; // rax
  int v30; // eax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, _QWORD, __int64, __int64 *); // r14
  int v33; // edx
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, _QWORD, _QWORD); // r14
  int v36; // eax
  __int64 (__fastcall ***v37)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v38)(_QWORD, void *, __int64 *); // r14
  int v39; // eax
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, HSTRING *); // r14
  int v42; // eax
  PVOID Reserved1; // rbx
  __int64 v44; // r14
  __int64 v45; // r15
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v47; // rax
  LPWSTR *v48; // r13
  int v49; // ecx
  int v50; // r15d
  __int64 *v51; // r14
  char *v52; // rax
  unsigned __int16 *v53; // rdx
  int v54; // r9d
  int v55; // r8d
  int v56; // eax
  const wchar_t *v57; // rcx
  unsigned __int64 v58; // rax
  wchar_t *v59; // rax
  __int64 v60; // rcx
  const wchar_t *v61; // rbx
  wchar_t *v62; // rax
  int v63; // eax
  int v64; // eax
  char *v65; // r9
  int v66; // r8d
  int v67; // edx
  int v68; // eax
  __int64 v71; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v72; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v73; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v74; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v75; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  int pNumArgs; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall ***v78)(_QWORD, void *, __int64 *); // [rsp+78h] [rbp-88h] BYREF
  LPVOID v79; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v81; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-68h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-50h]
  __int64 v84; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v85; // [rsp+C0h] [rbp-40h]
  __int64 v86; // [rsp+C8h] [rbp-38h]
  __int64 v87; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v88; // [rsp+D8h] [rbp-28h]
  __int64 v89; // [rsp+E0h] [rbp-20h]
  int v90; // [rsp+E8h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+148h] [rbp+48h]

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !(unsigned __int8)sub_180476004(Str) )
    return 2147943569LL;
  v79 = 0LL;
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  sub_180058D2C(&v79, 0LL);
  v6 = sub_1804732FC(Str, &v79, &pv);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_18006CA9C((int)retaddr, 32, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v6);
    goto LABEL_5;
  }
  v72 = 0LL;
  v83 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.Internal.Tiles.TileStore", 0x21u, 0x20u);
  v10 = v83;
  sub_18001D3AC(&v72);
  ActivationFactory = RoGetActivationFactory(v10, &unk_180606330, &v72);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    sub_18006CA9C((int)retaddr, 37, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", ActivationFactory);
LABEL_12:
    sub_18001D3AC(&v72);
LABEL_5:
    if ( pv )
      CoTaskMemFree(pv);
    v8 = v79;
    if ( v79 )
LABEL_8:
      CoTaskMemFree(v8);
    return (unsigned int)v7;
  }
  v73 = 0LL;
  v12 = v72;
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v72 + 48LL);
  sub_18001D3AC(&v73);
  v14 = v13(v12, 0LL, &v73);
  v7 = v14;
  if ( v14 < 0 )
  {
    sub_18006CA9C((int)retaddr, 40, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v14);
LABEL_15:
    sub_18001D3AC(&v73);
    goto LABEL_12;
  }
  v71 = 0LL;
  v83 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.Internal.Tiles.TileQueryFilter", 0x27u, 0x26u);
  v15 = v83;
  sub_18001D3AC(&v71);
  v16 = sub_180471668(v15, &v71);
  v7 = v16;
  if ( v16 < 0 )
  {
    sub_18006CA9C((int)retaddr, 45, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v16);
    sub_18001D3AC(&v71);
    goto LABEL_15;
  }
  v17 = v71;
  v18 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v71 + 88LL);
  v19 = v79;
  v20 = sub_1803F0358(&hstringHeader, (const WCHAR **)&v79);
  v21 = v18(v17, v20[1].Reserved.Reserved1);
  v7 = v21;
  if ( v21 < 0 )
  {
    sub_18006CA9C((int)retaddr, 47, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v21);
    goto LABEL_20;
  }
  v74 = 0LL;
  v23 = v71;
  v24 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v71 + 48LL);
  sub_18001D3AC(&v74);
  v7 = v24(v23, &v74);
  if ( v7 < 0 )
  {
    v25 = 50;
LABEL_26:
    sub_18006CA9C((int)retaddr, v25, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v7);
    sub_18001D3AC(&v74);
LABEL_20:
    sub_18001D3AC(&v71);
    sub_18001D3AC(&v73);
    sub_18001D3AC(&v72);
    v22 = pv;
    if ( pv )
      goto LABEL_21;
    goto LABEL_22;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v74 + 104LL))(v74, 1LL);
  if ( v7 < 0 )
  {
    v25 = 52;
    goto LABEL_26;
  }
  v26 = v71;
  v27 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v71 + 104LL);
  v28 = pv;
  v79 = pv;
  v29 = sub_1803F0358(&hstringHeader, (const WCHAR **)&v79);
  v30 = v27(v26, v29[1].Reserved.Reserved1);
  v7 = v30;
  if ( v30 < 0 )
  {
    sub_18006CA9C((int)retaddr, 53, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v30);
    goto LABEL_31;
  }
  v75 = 0LL;
  v31 = v73;
  v32 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v73 + 56LL);
  sub_18001D3AC(&v75);
  v7 = v32(v31, 0LL, v71, &v75);
  if ( v7 < 0 )
  {
    v33 = 56;
LABEL_35:
    sub_18006CA9C((int)retaddr, v33, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v7);
    goto LABEL_36;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v75 + 56LL))(v75, &v90);
  if ( v7 < 0 )
  {
    v33 = 59;
    goto LABEL_35;
  }
  if ( v90 != 1 )
  {
    v7 = -2147024883;
    v33 = 60;
    goto LABEL_35;
  }
  v78 = 0LL;
  v34 = v75;
  v35 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v75 + 48LL);
  sub_18001D3AC((__int64 *)&v78);
  v36 = v35(v34, 0LL, &v78);
  v7 = v36;
  if ( v36 < 0 )
  {
    sub_18006CA9C((int)retaddr, 63, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v36);
    goto LABEL_43;
  }
  v81 = 0LL;
  v37 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v78;
  v38 = **v78;
  sub_18001D3AC(&v81);
  v39 = v38(v37, &unk_180639808, &v81);
  v7 = v39;
  if ( v39 < 0 )
  {
    sub_18006CA9C((int)retaddr, 66, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v39);
    goto LABEL_46;
  }
  v40 = v81;
  v41 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v81 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v42 = v41(v40, &string);
  v7 = v42;
  if ( v42 < 0 )
  {
    sub_18006CA9C((int)retaddr, 69, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v42);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_46;
  }
  Reserved1 = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v44 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v45 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v47 = CommandLineToArgvW_0(StringRawBuffer, &pNumArgs);
  v48 = v47;
  if ( !v47 || (v49 = pNumArgs, pNumArgs <= 0) )
  {
LABEL_78:
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    *a2 = Reserved1;
    v84 = 0LL;
    v86 = 0LL;
    v85 = 0LL;
    *a3 = v44;
    v87 = 0LL;
    v89 = 0LL;
    v88 = 0LL;
    *a4 = v45;
    if ( v48 )
      LocalFree(v48);
    sub_1800B14A0((__int64)&v87);
    sub_1800B14A0((__int64)&v84);
    sub_1800B14A0((__int64)&hstringHeader);
    WindowsDeleteString(string);
    string = 0LL;
    sub_18001D3AC(&v81);
    sub_18001D3AC((__int64 *)&v78);
    sub_18001D3AC(&v75);
    sub_18001D3AC(&v74);
    sub_18001D3AC(&v71);
    sub_18001D3AC(&v73);
    sub_18001D3AC(&v72);
    if ( v28 )
      CoTaskMemFree(v28);
    if ( v19 )
      CoTaskMemFree(v19);
    return 0LL;
  }
  v50 = 1;
  v51 = (__int64 *)(v47 + 2);
  while ( 1 )
  {
    v52 = (char *)*(v51 - 2);
    v53 = (unsigned __int16 *)v52;
    do
    {
      v54 = *(unsigned __int16 *)((char *)v53 + (char *)L"-url" - v52);
      v55 = *v53 - v54;
      if ( v55 )
        break;
      ++v53;
    }
    while ( v54 );
    if ( v55 )
      break;
    if ( v50 + 1 < v49 )
    {
      v56 = sub_180064BA0((__int64)&hstringHeader, *v51, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v56;
      if ( v56 < 0 )
      {
        sub_18006CA9C((int)retaddr, 90, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v56);
        LocalFree(v48);
        sub_1800B14A0((__int64)&v87);
        sub_1800B14A0((__int64)&v84);
        sub_1800B14A0((__int64)&hstringHeader);
        goto LABEL_86;
      }
      v57 = (const wchar_t *)*v51;
      v58 = -1LL;
      do
        ++v58;
      while ( v57[v58] );
      if ( v58 > 1 )
      {
        v59 = wcsstr(v57, L"msSrc=");
        if ( v59 )
        {
          v60 = -1LL;
          do
            ++v60;
          while ( aMssrc[v60] );
          v61 = &v59[v60];
          v62 = wcsstr(v61, L"&");
          if ( v62 )
          {
            v63 = sub_180064BA0((__int64)&v84, (__int64)v61, v62 - v61);
            v7 = v63;
            if ( v63 < 0 )
            {
              sub_18006CA9C((int)retaddr, 106, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v63);
              LocalFree(v48);
              sub_1800B14A0((__int64)&v87);
              sub_1800B14A0((__int64)&v84);
              sub_1800B14A0((__int64)&hstringHeader);
              goto LABEL_86;
            }
          }
          else
          {
            v64 = sub_180064BA0((__int64)&v84, (__int64)v61, 0xFFFFFFFFFFFFFFFFuLL);
            v7 = v64;
            if ( v64 < 0 )
            {
              sub_18006CA9C((int)retaddr, 110, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v64);
              LocalFree(v48);
              sub_1800B14A0((__int64)&v87);
              sub_1800B14A0((__int64)&v84);
              sub_1800B14A0((__int64)&hstringHeader);
              goto LABEL_86;
            }
          }
        }
      }
LABEL_75:
      v49 = pNumArgs;
    }
LABEL_76:
    ++v50;
    ++v51;
    if ( v50 - 1 >= v49 )
    {
      Reserved1 = hstringHeader.Reserved.Reserved1;
      v44 = v84;
      v45 = v87;
      goto LABEL_78;
    }
  }
  v65 = (char *)((char *)L"-tbPinSource" - v52);
  do
  {
    v66 = *(unsigned __int16 *)&v65[(_QWORD)v52];
    v67 = *(unsigned __int16 *)v52 - v66;
    if ( v67 )
      break;
    v52 += 2;
  }
  while ( v66 );
  if ( v67 || v50 >= v49 )
    goto LABEL_76;
  v68 = sub_180064BA0((__int64)&v87, *(v51 - 1), 0xFFFFFFFFFFFFFFFFuLL);
  v7 = v68;
  if ( v68 >= 0 )
    goto LABEL_75;
  sub_18006CA9C((int)retaddr, 122, (int)"Shell\\inc\\TaskbarTelemetryHelper.h", v68);
  LocalFree(v48);
  sub_1800B14A0((__int64)&v87);
  sub_1800B14A0((__int64)&v84);
  sub_1800B14A0((__int64)&hstringHeader);
LABEL_86:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_46:
  sub_18001D3AC(&v81);
LABEL_43:
  sub_18001D3AC((__int64 *)&v78);
LABEL_36:
  sub_18001D3AC(&v75);
LABEL_31:
  sub_18001D3AC(&v74);
  sub_18001D3AC(&v71);
  sub_18001D3AC(&v73);
  sub_18001D3AC(&v72);
  if ( v28 )
  {
    v22 = v28;
LABEL_21:
    CoTaskMemFree(v22);
  }
LABEL_22:
  if ( v19 )
  {
    v8 = v19;
    goto LABEL_8;
  }
  return (unsigned int)v7;
}
