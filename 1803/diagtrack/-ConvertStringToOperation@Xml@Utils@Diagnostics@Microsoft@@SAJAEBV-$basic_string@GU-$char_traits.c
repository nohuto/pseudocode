/*
 * XREFs of ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011E7D0
 * Callers:
 *     ?Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18011F8F0 (-Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@2.c)
 *     ?Parse@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180123B10 (-Parse@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z.c)
 *     ?Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180125480 (-Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23.c)
 *     ?Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180127A60 (-Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo.c)
 *     ?Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180129F60 (-Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorI.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  __int64 v17; // [rsp+30h] [rbp+10h]

  v3 = a1;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( !(unsigned int)_o__wcsicmp(a1, L"equal") )
  {
    HIDWORD(v17) = 0;
LABEL_53:
    LOBYTE(v17) = 1;
    *a2 = v17;
    return 0LL;
  }
  v4 = v3;
  if ( v3[3] >= 8uLL )
    v4 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v4, L"notequal") )
  {
    HIDWORD(v17) = 1;
    goto LABEL_53;
  }
  v5 = v3;
  if ( v3[3] >= 8uLL )
    v5 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v5, L"greaterthan") )
  {
    HIDWORD(v17) = 2;
    goto LABEL_53;
  }
  v6 = v3;
  if ( v3[3] >= 8uLL )
    v6 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v6, L"lessthan") )
  {
    HIDWORD(v17) = 3;
    goto LABEL_53;
  }
  v7 = v3;
  if ( v3[3] >= 8uLL )
    v7 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v7, L"greaterthanequal") )
  {
    HIDWORD(v17) = 4;
    goto LABEL_53;
  }
  v8 = v3;
  if ( v3[3] >= 8uLL )
    v8 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v8, L"lessthanequal") )
  {
    HIDWORD(v17) = 5;
    goto LABEL_53;
  }
  v9 = v3;
  if ( v3[3] >= 8uLL )
    v9 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v9, L"regex") )
  {
    HIDWORD(v17) = 6;
    goto LABEL_53;
  }
  v10 = v3;
  if ( v3[3] >= 8uLL )
    v10 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v10, L"notregex") )
  {
    HIDWORD(v17) = 7;
    goto LABEL_53;
  }
  v11 = v3;
  if ( v3[3] >= 8uLL )
    v11 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v11, L"like") )
  {
    HIDWORD(v17) = 8;
    goto LABEL_53;
  }
  v12 = v3;
  if ( v3[3] >= 8uLL )
    v12 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v12, L"notlike") )
  {
    HIDWORD(v17) = 9;
    goto LABEL_53;
  }
  v13 = v3;
  if ( v3[3] >= 8uLL )
    v13 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v13, L"exists") )
  {
    HIDWORD(v17) = 10;
    goto LABEL_53;
  }
  v14 = v3;
  if ( v3[3] >= 8uLL )
    v14 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v14, L"notexists") )
  {
    HIDWORD(v17) = 11;
    goto LABEL_53;
  }
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v3, L"in") )
  {
    HIDWORD(v17) = 12;
    goto LABEL_53;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           233LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x490);
}
