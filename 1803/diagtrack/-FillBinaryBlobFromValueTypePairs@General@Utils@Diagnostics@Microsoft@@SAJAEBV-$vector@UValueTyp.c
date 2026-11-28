/*
 * XREFs of ?FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@@Z @ 0x1801DDCF8
 * Callers:
 *     ?Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800186A0 (-Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     memcpy_s @ 0x180033C80 (memcpy_s.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180049560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006F018 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     _lambda_2df99995ef536642775418a39aa3ea55_::operator() @ 0x1801DDAE4 (_lambda_2df99995ef536642775418a39aa3ea55_--operator().c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXKAEAK@Z @ 0x1801DDC00 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tra.c)
 *     ?WideCharToByte@String@Utils@Diagnostics@Microsoft@@SAEG@Z @ 0x1801E1A8C (-WideCharToByte@String@Utils@Diagnostics@Microsoft@@SAEG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::General::FillBinaryBlobFromValueTypePairs(
        __int64 *a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  const wchar_t *v13; // rcx
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // ebx
  wchar_t **v17; // rcx
  int v18; // eax
  unsigned int v19; // ebx
  const wchar_t *v20; // rcx
  int v21; // eax
  unsigned int v22; // ebx
  wchar_t **v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  const wchar_t *v29; // rcx
  int v30; // eax
  unsigned int v31; // ebx
  const wchar_t *v32; // rcx
  int v33; // eax
  unsigned int v34; // ebx
  const wchar_t *v35; // rcx
  float v36; // xmm1_4
  int v37; // eax
  unsigned int v38; // ebx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  wchar_t **v46; // rcx
  int v47; // eax
  unsigned int v48; // ebx
  unsigned __int64 v49; // rcx
  __int64 v50; // rdi
  void **v51; // rax
  void **v52; // rsi
  unsigned __int8 v53; // bl
  int v54; // eax
  unsigned int v55; // ebx
  wchar_t **v56; // rcx
  int v57; // eax
  unsigned int v58; // ebx
  wchar_t **v59; // rcx
  const char *v60; // r9
  unsigned int LastError; // ebx
  int v62; // eax
  wchar_t **v63; // rcx
  HRESULT v64; // eax
  unsigned __int32 v65; // ebx
  int v66; // eax
  unsigned int v67; // ebx
  int v68; // eax
  unsigned int v69; // ebx
  int v70; // eax
  unsigned int v71; // ebx
  int v72; // eax
  unsigned int v73; // ebx
  const wchar_t *v74; // rcx
  int v75; // eax
  unsigned int v76; // ebx
  unsigned __int64 v77; // rax
  int v78; // ebx
  wchar_t **v79; // r8
  int v80; // eax
  unsigned int v81; // ebx
  int v82; // ebx
  void **v83; // r8
  int v84; // eax
  unsigned int v85; // ebx
  __int64 v86; // r13
  __int64 v87; // rax
  unsigned int v88; // [rsp+20h] [rbp-C8h] BYREF
  double Source; // [rsp+28h] [rbp-C0h] BYREF
  unsigned int *v90; // [rsp+30h] [rbp-B8h] BYREF
  int v91; // [rsp+38h] [rbp-B0h]
  __int64 i; // [rsp+40h] [rbp-A8h]
  __int64 v93; // [rsp+48h] [rbp-A0h]
  wchar_t *String[2]; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v95; // [rsp+60h] [rbp-88h]
  unsigned __int64 v96; // [rsp+68h] [rbp-80h]
  void *v97[2]; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 v98; // [rsp+80h] [rbp-68h]
  unsigned __int64 v99; // [rsp+88h] [rbp-60h]
  CLSID pclsid; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v93 = -2LL;
  try
  {
    v88 = 0;
    v86 = *a1;
    v87 = a1[1];
    for ( i = v87; ; v87 = i )
    {
      if ( v86 == v87 )
        return 0LL;
      std::wstring::wstring((__int64)String, v86);
      if ( a4 )
      {
        v7 = *(_QWORD *)(a4 + 56);
        if ( !v7 )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v7 + 16LL))(v7, String);
      }
      v90 = &v88;
      v91 = a3;
      v8 = *(_DWORD *)(v86 + 32);
      if ( v8 > 300 )
      {
        if ( v8 != 301 )
        {
LABEL_156:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x280,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80070032LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147942450LL;
        }
        goto LABEL_157;
      }
      if ( v8 == 300 )
        goto LABEL_142;
      if ( v8 > 11 )
        break;
      if ( v8 == 11 )
      {
        v35 = (const wchar_t *)String;
        if ( v96 >= 8 )
          v35 = String[0];
        v36 = _wtof(v35);
        *(float *)&Source = v36;
        if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 4uLL) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147500037LL;
        }
        v37 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 4);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v37);
          std::wstring::_Tidy_deallocate((__int64)String);
          return v38;
        }
        goto LABEL_169;
      }
      if ( v8 > 6 )
      {
        v26 = v8 - 7;
        if ( !v26 )
        {
          v32 = (const wchar_t *)String;
          if ( v96 >= 8 )
            v32 = String[0];
          LODWORD(Source) = _wcstoi64(v32, 0LL, 0);
          if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 4uLL) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x21D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)0x80004005LL);
            std::wstring::_Tidy_deallocate((__int64)String);
            return 2147500037LL;
          }
          v33 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 4);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x21E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy_deallocate((__int64)String);
            return v34;
          }
          goto LABEL_169;
        }
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( !v28 )
          {
            v29 = (const wchar_t *)String;
            if ( v96 >= 8 )
              v29 = String[0];
            Source = COERCE_DOUBLE(_wcstoi64(v29, 0LL, 0));
            if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 8uLL) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x22C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)0x80004005LL);
              std::wstring::_Tidy_deallocate((__int64)String);
              return 2147500037LL;
            }
            v30 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 8);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x22D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)(unsigned int)v30);
              std::wstring::_Tidy_deallocate((__int64)String);
              return v31;
            }
            goto LABEL_169;
          }
LABEL_71:
          if ( v28 != 1 )
            goto LABEL_156;
LABEL_72:
          v46 = String;
          if ( v96 >= 8 )
            v46 = (wchar_t **)String[0];
          Source = COERCE_DOUBLE(_o__wcstoui64(v46, 0LL, 0LL));
          if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 8uLL) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x235,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)0x80004005LL);
            std::wstring::_Tidy_deallocate((__int64)String);
            return 2147500037LL;
          }
          v47 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 8);
          v48 = v47;
          if ( v47 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x236,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)(unsigned int)v47);
            std::wstring::_Tidy_deallocate((__int64)String);
            return v48;
          }
          goto LABEL_169;
        }
        goto LABEL_97;
      }
      if ( v8 == 6 )
      {
        v23 = String;
        if ( v96 >= 8 )
          v23 = (wchar_t **)String[0];
        LOWORD(Source) = _o__wcstoui64(v23, 0LL, 0LL);
        if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 2uLL) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x216,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147500037LL;
        }
        v24 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 2);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x217,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy_deallocate((__int64)String);
          return v25;
        }
        goto LABEL_169;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
LABEL_142:
        if ( v95 > 0xFFFFFFFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80070216LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147942934LL;
        }
        if ( (int)v95 + 1 < (unsigned int)v95 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80070216LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147942934LL;
        }
        v77 = 2LL * (unsigned int)(v95 + 1);
        if ( v77 > 0xFFFFFFFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1EA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80070216LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147942934LL;
        }
        v78 = 2 * (v95 + 1);
        v79 = String;
        if ( v96 >= 8 )
          v79 = (wchar_t **)String[0];
        if ( memcpy_s((void *const)(a2 + v88), a3 - v88, v79, (unsigned int)v77) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1EC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147500037LL;
        }
        v80 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, v78);
        v81 = v80;
        if ( v80 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1ED,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v80);
          std::wstring::_Tidy_deallocate((__int64)String);
          return v81;
        }
        goto LABEL_169;
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 != 1 )
              goto LABEL_156;
            v13 = (const wchar_t *)String;
            if ( v96 >= 8 )
              v13 = String[0];
            LOWORD(Source) = _wcstoi64(v13, 0LL, 0);
            if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 2uLL) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x20F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)0x80004005LL);
              std::wstring::_Tidy_deallocate((__int64)String);
              return 2147500037LL;
            }
            v15 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 2);
            v16 = v15;
            if ( v15 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x210,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)(unsigned int)v15);
              std::wstring::_Tidy_deallocate((__int64)String);
              return v16;
            }
          }
          else
          {
            v17 = String;
            if ( v96 >= 8 )
              v17 = (wchar_t **)String[0];
            LOBYTE(Source) = _o__wcstoui64(v17, 0LL, 0LL);
            if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 1uLL) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x208,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)0x80004005LL);
              std::wstring::_Tidy_deallocate((__int64)String);
              return 2147500037LL;
            }
            v18 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 1);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x209,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)(unsigned int)v18);
              std::wstring::_Tidy_deallocate((__int64)String);
              return v19;
            }
          }
        }
        else
        {
          v20 = (const wchar_t *)String;
          if ( v96 >= 8 )
            v20 = String[0];
          LOBYTE(Source) = _wcstoi64(v20, 0LL, 0);
          if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 1uLL) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x201,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)0x80004005LL);
            std::wstring::_Tidy_deallocate((__int64)String);
            return 2147500037LL;
          }
          v21 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 1);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x202,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)(unsigned int)v21);
            std::wstring::_Tidy_deallocate((__int64)String);
            return v22;
          }
        }
        goto LABEL_169;
      }
LABEL_157:
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v97, (__int64 *)String, 0);
      if ( v95 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80070216LL);
        std::string::_Tidy_deallocate((__int64)v97);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942934LL;
      }
      if ( (int)v95 + 1 < (unsigned int)v95 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80070216LL);
        std::string::_Tidy_deallocate((__int64)v97);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942934LL;
      }
      v82 = v95 + 1;
      v83 = v97;
      if ( v99 >= 0x10 )
        v83 = (void **)v97[0];
      if ( memcpy_s((void *const)(a2 + v88), a3 - v88, v83, (unsigned int)(v95 + 1)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80004005LL);
        std::string::_Tidy_deallocate((__int64)v97);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147500037LL;
      }
      v84 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, v82);
      v85 = v84;
      if ( v84 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v84);
        std::string::_Tidy_deallocate((__int64)v97);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v85;
      }
      std::string::_Tidy_deallocate((__int64)v97);
LABEL_169:
      std::wstring::_Tidy_deallocate((__int64)String);
      v86 += 40LL;
    }
    v39 = v8 - 12;
    if ( !v39 )
    {
      v74 = (const wchar_t *)String;
      if ( v96 >= 8 )
        v74 = String[0];
      Source = _wtof(v74);
      if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 8uLL) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x243,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147500037LL;
      }
      v75 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 8);
      v76 = v75;
      if ( v75 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x244,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v75);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v76;
      }
      goto LABEL_169;
    }
    v40 = v39 - 1;
    if ( !v40 )
    {
      LODWORD(Source) = (unsigned __int8)Microsoft::Diagnostics::Utils::String::ToBool((__int64 *)String);
      if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 4uLL) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147500037LL;
      }
      v72 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 4);
      v73 = v72;
      if ( v72 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v72);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v73;
      }
      goto LABEL_169;
    }
    v41 = v40 - 1;
    if ( !v41 )
    {
      LODWORD(Source) = 0;
      v68 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(String, a2 + v88, a3 - v88, &Source);
      v69 = v68;
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x252,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v68);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v69;
      }
      v70 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, SLODWORD(Source));
      v71 = v70;
      if ( v70 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x253,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v70);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v71;
      }
      goto LABEL_169;
    }
    v42 = v41 - 1;
    if ( !v42 )
    {
      v63 = String;
      if ( v96 >= 8 )
        v63 = (wchar_t **)String[0];
      v64 = CLSIDFromString((LPCOLESTR)v63, &pclsid);
      v65 = v64;
      if ( v64 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v64);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v65;
      }
      if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &pclsid, 0x10uLL) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147500037LL;
      }
      v66 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 16);
      v67 = v66;
      if ( v66 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v66);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v67;
      }
      goto LABEL_169;
    }
    v43 = v42 - 1;
    if ( !v43 )
    {
      std::wstring::substr(String, (__int64)v97, 2uLL, 0xFFFFFFFFFFFFFFFFuLL);
      v49 = v98;
      if ( v98 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x265,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x8007006FLL);
        std::wstring::_Tidy_deallocate((__int64)v97);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942511LL;
      }
      if ( (v98 & 1) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x268,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((__int64)v97);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942487LL;
      }
      if ( !v98 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x269,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((__int64)v97);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942487LL;
      }
      if ( (v98 & 0xFFFFFFFFFFFFFFFEuLL) > 0x10 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((__int64)v97);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147942487LL;
      }
      v50 = 0LL;
      while ( (unsigned int)v50 < v49 - 1 )
      {
        v51 = v97;
        if ( v99 >= 8 )
          v51 = (void **)v97[0];
        v52 = v97;
        if ( v99 >= 8 )
          v52 = (void **)v97[0];
        v53 = Microsoft::Diagnostics::Utils::String::WideCharToByte(*((_WORD *)v51 + v50));
        LOBYTE(Source) = Microsoft::Diagnostics::Utils::String::WideCharToByte(*((_WORD *)v52 + (unsigned int)(v50 + 1)))
                       + 16 * v53;
        if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 1uLL) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x26F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)v97);
          std::wstring::_Tidy_deallocate((__int64)String);
          return 2147500037LL;
        }
        v54 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 1);
        v55 = v54;
        if ( v54 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x270,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v54);
          std::wstring::_Tidy_deallocate((__int64)v97);
          std::wstring::_Tidy_deallocate((__int64)String);
          return v55;
        }
        v50 = (unsigned int)(v50 + 2);
        v49 = v98;
      }
      std::wstring::_Tidy_deallocate((__int64)v97);
      goto LABEL_169;
    }
    v44 = v43 - 1;
    if ( !v44 )
      goto LABEL_72;
    v45 = v44 - 2;
    if ( v45 )
    {
      v28 = v45 - 1;
      if ( v28 )
        goto LABEL_71;
LABEL_97:
      v56 = String;
      if ( v96 >= 8 )
        v56 = (wchar_t **)String[0];
      LODWORD(Source) = _o__wcstoui64(v56, 0LL, 0LL);
      if ( memcpy_s((void *const)(a2 + v88), a3 - v88, &Source, 4uLL) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x225,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((__int64)String);
        return 2147500037LL;
      }
      v57 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 4);
      v58 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x226,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v57);
        std::wstring::_Tidy_deallocate((__int64)String);
        return v58;
      }
      goto LABEL_169;
    }
    Source = 0.0;
    v59 = String;
    if ( v96 >= 8 )
      v59 = (wchar_t **)String[0];
    if ( !ConvertStringSidToSidW((LPCWSTR)v59, (PSID *)&Source) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x277,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                    v60);
      if ( Source != 0.0 )
        LocalFree(*(HLOCAL *)&Source);
LABEL_108:
      std::wstring::_Tidy_deallocate((__int64)String);
      return LastError;
    }
    if ( !memcpy_s((void *const)(a2 + v88), a3 - v88, *(const void *const *)&Source, 0xCuLL) )
    {
      v62 = lambda_2df99995ef536642775418a39aa3ea55_::operator()((__int64)&v90, 12);
      LastError = v62;
      if ( v62 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v62);
        if ( Source != 0.0 )
          LocalFree(*(HLOCAL *)&Source);
        goto LABEL_108;
      }
      if ( Source != 0.0 )
        LocalFree(*(HLOCAL *)&Source);
      goto LABEL_169;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x80004005LL);
    if ( Source != 0.0 )
      LocalFree(*(HLOCAL *)&Source);
    std::wstring::_Tidy_deallocate((__int64)String);
    result = 2147500037LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x287,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           (const char *)a4);
  }
  return result;
}
