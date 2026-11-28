/*
 * XREFs of ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180129154
 * Callers:
 *     ?Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180129F60 (-Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorI.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D62D0 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsing.c)
 *     ?ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E07A8 (-ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@P.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(_QWORD *a1, _DWORD *a2)
{
  _QWORD *v4; // rdx
  char *v5; // rcx
  bool v6; // bl
  _QWORD *v7; // rdx
  char *v8; // rcx
  char v9; // r13
  char v10; // r14
  _QWORD *v11; // rdx
  char *v12; // rcx
  char v13; // bl
  char v14; // r14
  _QWORD *v15; // rdx
  char *v16; // rcx
  bool v17; // bl
  _QWORD *v18; // rdx
  char *v19; // rcx
  bool v20; // bl
  _QWORD *v21; // rdx
  char *v22; // rcx
  bool v23; // bl
  _QWORD *v24; // rdx
  char *v25; // rcx
  bool v26; // bl
  _QWORD *v27; // rdx
  char *v28; // rcx
  bool v29; // bl
  char v30; // r14
  _QWORD *v31; // rdx
  char *v32; // rcx
  _QWORD *v33; // rdx
  char *v34; // rcx
  char v35; // r12
  char v36; // r15
  char v37; // r15
  _QWORD *v38; // rdx
  char *v39; // rcx
  bool v40; // bl
  char v41; // r15
  _QWORD *v42; // rdx
  char *v43; // rcx
  _QWORD *v44; // rdx
  char *v45; // rcx
  _QWORD *v46; // rdx
  char *v47; // rcx
  char v48; // al
  _QWORD *v49; // rdx
  char *v50; // rcx
  bool v51; // bl
  _QWORD *v52; // rdx
  char *v53; // rcx
  bool v54; // bl
  _QWORD *v55; // rdx
  char *v56; // rcx
  bool v57; // bl
  _QWORD *v58; // rdx
  char *v59; // rcx
  bool v60; // bl
  _QWORD *v61; // rdx
  char *v62; // rcx
  bool v63; // bl
  _QWORD *v64; // rdx
  char *v65; // rcx
  bool v66; // bl
  _QWORD *v67; // rdx
  char *v68; // rcx
  bool v69; // bl
  _QWORD *v70; // rdx
  char *v71; // rcx
  bool v72; // bl
  _QWORD *v73; // rdx
  char *v74; // rcx
  bool v75; // bl
  _QWORD *v76; // rdx
  char *v77; // rcx
  bool v78; // bl
  _QWORD *v79; // rdx
  char *v80; // rcx
  bool v81; // bl
  _QWORD *v82; // rdx
  char *v83; // rcx
  bool v84; // bl
  _QWORD *v85; // rdx
  char *v86; // rcx
  bool v87; // bl
  char *v88; // rcx
  bool v89; // bl
  char v91[24]; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v92; // [rsp+50h] [rbp-31h]
  char v93[24]; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int64 v94; // [rsp+70h] [rbp-11h]
  char v95[24]; // [rsp+78h] [rbp-9h] BYREF
  unsigned __int64 v96; // [rsp+90h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  std::wstring::wstring(v95, L"TDH_NULL");
  v4 = a1;
  if ( a1[3] >= 8uLL )
    v4 = (_QWORD *)*a1;
  v5 = v95;
  if ( v96 >= 8 )
    v5 = *(char **)v95;
  v6 = (unsigned int)_o__wcsicmp(v5, v4) == 0;
  std::wstring::_Tidy_deallocate((__int64)v95);
  if ( v6 )
  {
    *a2 = 0;
    return 0LL;
  }
  std::wstring::wstring(v93, L"TDH_UNICODESTRING");
  v7 = a1;
  if ( a1[3] >= 8uLL )
    v7 = (_QWORD *)*a1;
  v8 = v93;
  if ( v94 >= 8 )
    v8 = *(char **)v93;
  v9 = 1;
  v10 = 1;
  if ( !(unsigned int)_o__wcsicmp(v8, v7) )
    goto LABEL_18;
  std::wstring::wstring(v95, L"string");
  v11 = a1;
  if ( a1[3] >= 8uLL )
    v11 = (_QWORD *)*a1;
  v12 = v95;
  if ( v96 >= 8 )
    v12 = *(char **)v95;
  v10 = 3;
  if ( (unsigned int)_o__wcsicmp(v12, v11) )
    v13 = 0;
  else
LABEL_18:
    v13 = 1;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v95);
  }
  v14 = v10 & 0xFE;
  std::wstring::_Tidy_deallocate((__int64)v93);
  if ( v13 )
  {
    *a2 = 1;
    return 0LL;
  }
  std::wstring::wstring(v93, L"TDH_ANSISTRING");
  v15 = a1;
  if ( a1[3] >= 8uLL )
    v15 = (_QWORD *)*a1;
  v16 = v93;
  if ( v94 >= 8 )
    v16 = *(char **)v93;
  v17 = (unsigned int)_o__wcsicmp(v16, v15) == 0;
  std::wstring::_Tidy_deallocate((__int64)v93);
  if ( v17 )
  {
    *a2 = 2;
    return 0LL;
  }
  std::wstring::wstring(v93, L"TDH_INT8");
  v18 = a1;
  if ( a1[3] >= 8uLL )
    v18 = (_QWORD *)*a1;
  v19 = v93;
  if ( v94 >= 8 )
    v19 = *(char **)v93;
  v20 = (unsigned int)_o__wcsicmp(v19, v18) == 0;
  std::wstring::_Tidy_deallocate((__int64)v93);
  if ( v20 )
  {
    *a2 = 3;
    return 0LL;
  }
  std::wstring::wstring(v93, L"TDH_UINT8");
  v21 = a1;
  if ( a1[3] >= 8uLL )
    v21 = (_QWORD *)*a1;
  v22 = v93;
  if ( v94 >= 8 )
    v22 = *(char **)v93;
  v23 = (unsigned int)_o__wcsicmp(v22, v21) == 0;
  std::wstring::_Tidy_deallocate((__int64)v93);
  if ( v23 )
  {
    *a2 = 4;
    return 0LL;
  }
  std::wstring::wstring(v93, L"TDH_INT16");
  v24 = a1;
  if ( a1[3] >= 8uLL )
    v24 = (_QWORD *)*a1;
  v25 = v93;
  if ( v94 >= 8 )
    v25 = *(char **)v93;
  v26 = (unsigned int)_o__wcsicmp(v25, v24) == 0;
  std::wstring::_Tidy_deallocate((__int64)v93);
  if ( v26 )
  {
    *a2 = 5;
    return 0LL;
  }
  std::wstring::wstring(v93, L"TDH_UINT16");
  v27 = a1;
  if ( a1[3] >= 8uLL )
    v27 = (_QWORD *)*a1;
  v28 = v93;
  if ( v94 >= 8 )
    v28 = *(char **)v93;
  v29 = (unsigned int)_o__wcsicmp(v28, v27) == 0;
  std::wstring::_Tidy_deallocate((__int64)v93);
  if ( v29 )
  {
    *a2 = 6;
    return 0LL;
  }
  std::wstring::wstring(v95, L"TDH_INT32");
  v30 = v14 | 4;
  v31 = a1;
  if ( a1[3] >= 8uLL )
    v31 = (_QWORD *)*a1;
  v32 = v95;
  if ( v96 >= 8 )
    v32 = *(char **)v95;
  if ( !(unsigned int)_o__wcsicmp(v32, v31) )
    goto LABEL_64;
  std::wstring::wstring(v93, L"dword");
  v30 |= 8u;
  v33 = a1;
  if ( a1[3] >= 8uLL )
    v33 = (_QWORD *)*a1;
  v34 = v93;
  if ( v94 >= 8 )
    v34 = *(char **)v93;
  if ( (unsigned int)_o__wcsicmp(v34, v33) )
    v35 = 0;
  else
LABEL_64:
    v35 = 1;
  if ( (v30 & 8) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v93);
  v36 = v30 & 0xF7;
  if ( (v30 & 8) == 0 )
    v36 = v30;
  v37 = v36 & 0xFB;
  std::wstring::_Tidy_deallocate((__int64)v95);
  if ( v35 )
  {
    *a2 = 7;
    return 0LL;
  }
  std::wstring::wstring(v93, L"TDH_UINT32");
  v38 = a1;
  if ( a1[3] >= 8uLL )
    v38 = (_QWORD *)*a1;
  v39 = v93;
  if ( v94 >= 8 )
    v39 = *(char **)v93;
  v40 = (unsigned int)_o__wcsicmp(v39, v38) == 0;
  std::wstring::_Tidy_deallocate((__int64)v93);
  if ( v40 )
  {
    *a2 = 8;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_INT64");
  v41 = v37 | 0x10;
  v42 = a1;
  if ( a1[3] >= 8uLL )
    v42 = (_QWORD *)*a1;
  v43 = v91;
  if ( v92 >= 8 )
    v43 = *(char **)v91;
  if ( (unsigned int)_o__wcsicmp(v43, v42) )
  {
    std::wstring::wstring(v95, L"dword64");
    v41 |= 0x20u;
    v44 = a1;
    if ( a1[3] >= 8uLL )
      v44 = (_QWORD *)*a1;
    v45 = v95;
    if ( v96 >= 8 )
      v45 = *(char **)v95;
    if ( (unsigned int)_o__wcsicmp(v45, v44) )
    {
      std::wstring::wstring(v93, L"numeric");
      v41 |= 0x40u;
      v46 = a1;
      if ( a1[3] >= 8uLL )
        v46 = (_QWORD *)*a1;
      v47 = v93;
      if ( v94 >= 8 )
        v47 = *(char **)v93;
      if ( (unsigned int)_o__wcsicmp(v47, v46) )
        v9 = 0;
    }
  }
  if ( (v41 & 0x40) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v93);
  v48 = v41 & 0xBF;
  if ( (v41 & 0x40) == 0 )
    v48 = v41;
  if ( (v48 & 0x20) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v95);
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v9 )
  {
    *a2 = 9;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_UINT64");
  v49 = a1;
  if ( a1[3] >= 8uLL )
    v49 = (_QWORD *)*a1;
  v50 = v91;
  if ( v92 >= 8 )
    v50 = *(char **)v91;
  v51 = (unsigned int)_o__wcsicmp(v50, v49) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v51 )
  {
    *a2 = 10;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_FLOAT");
  v52 = a1;
  if ( a1[3] >= 8uLL )
    v52 = (_QWORD *)*a1;
  v53 = v91;
  if ( v92 >= 8 )
    v53 = *(char **)v91;
  v54 = (unsigned int)_o__wcsicmp(v53, v52) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v54 )
  {
    *a2 = 11;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_DOUBLE");
  v55 = a1;
  if ( a1[3] >= 8uLL )
    v55 = (_QWORD *)*a1;
  v56 = v91;
  if ( v92 >= 8 )
    v56 = *(char **)v91;
  v57 = (unsigned int)_o__wcsicmp(v56, v55) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v57 )
  {
    *a2 = 12;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_BOOLEAN");
  v58 = a1;
  if ( a1[3] >= 8uLL )
    v58 = (_QWORD *)*a1;
  v59 = v91;
  if ( v92 >= 8 )
    v59 = *(char **)v91;
  v60 = (unsigned int)_o__wcsicmp(v59, v58) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v60 )
  {
    *a2 = 13;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_BINARY");
  v61 = a1;
  if ( a1[3] >= 8uLL )
    v61 = (_QWORD *)*a1;
  v62 = v91;
  if ( v92 >= 8 )
    v62 = *(char **)v91;
  v63 = (unsigned int)_o__wcsicmp(v62, v61) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v63 )
  {
    *a2 = 14;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_GUID");
  v64 = a1;
  if ( a1[3] >= 8uLL )
    v64 = (_QWORD *)*a1;
  v65 = v91;
  if ( v92 >= 8 )
    v65 = *(char **)v91;
  v66 = (unsigned int)_o__wcsicmp(v65, v64) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v66 )
  {
    *a2 = 15;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_POINTER");
  v67 = a1;
  if ( a1[3] >= 8uLL )
    v67 = (_QWORD *)*a1;
  v68 = v91;
  if ( v92 >= 8 )
    v68 = *(char **)v91;
  v69 = (unsigned int)_o__wcsicmp(v68, v67) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v69 )
  {
    *a2 = 16;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_FILETIME");
  v70 = a1;
  if ( a1[3] >= 8uLL )
    v70 = (_QWORD *)*a1;
  v71 = v91;
  if ( v92 >= 8 )
    v71 = *(char **)v91;
  v72 = (unsigned int)_o__wcsicmp(v71, v70) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v72 )
  {
    *a2 = 17;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_SYSTEMTIME");
  v73 = a1;
  if ( a1[3] >= 8uLL )
    v73 = (_QWORD *)*a1;
  v74 = v91;
  if ( v92 >= 8 )
    v74 = *(char **)v91;
  v75 = (unsigned int)_o__wcsicmp(v74, v73) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v75 )
  {
    *a2 = 18;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_SID");
  v76 = a1;
  if ( a1[3] >= 8uLL )
    v76 = (_QWORD *)*a1;
  v77 = v91;
  if ( v92 >= 8 )
    v77 = *(char **)v91;
  v78 = (unsigned int)_o__wcsicmp(v77, v76) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v78 )
  {
    *a2 = 19;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_HEXINT32");
  v79 = a1;
  if ( a1[3] >= 8uLL )
    v79 = (_QWORD *)*a1;
  v80 = v91;
  if ( v92 >= 8 )
    v80 = *(char **)v91;
  v81 = (unsigned int)_o__wcsicmp(v80, v79) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v81 )
  {
    *a2 = 20;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_HEXINT64");
  v82 = a1;
  if ( a1[3] >= 8uLL )
    v82 = (_QWORD *)*a1;
  v83 = v91;
  if ( v92 >= 8 )
    v83 = *(char **)v91;
  v84 = (unsigned int)_o__wcsicmp(v83, v82) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v84 )
  {
    *a2 = 21;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_COUNTEDSTRING");
  v85 = a1;
  if ( a1[3] >= 8uLL )
    v85 = (_QWORD *)*a1;
  v86 = v91;
  if ( v92 >= 8 )
    v86 = *(char **)v91;
  v87 = (unsigned int)_o__wcsicmp(v86, v85) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v87 )
  {
    *a2 = 300;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_COUNTEDANSISTRING");
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v88 = v91;
  if ( v92 >= 8 )
    v88 = *(char **)v91;
  v89 = (unsigned int)_o__wcsicmp(v88, a1) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v89 )
  {
    *a2 = 301;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           652LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x64A);
}
