/*
 * XREFs of ?ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180121970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180123880 (-ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJAEBV-$basic_strin.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  __int64 v18; // [rsp+48h] [rbp+28h]

  if ( (int)Microsoft::Diagnostics::FileInfoFilterDef::ConvertStringToFileInfoProperty() >= 0 )
    return 0LL;
  v6 = a2;
  if ( a2[3] >= 8uLL )
    v6 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v6, L"description") )
  {
    HIDWORD(v18) = 3;
LABEL_51:
    LOBYTE(v18) = 1;
    *a3 = v18;
    return 0LL;
  }
  v7 = a2;
  if ( a2[3] >= 8uLL )
    v7 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v7, L"fileid") )
  {
    HIDWORD(v18) = 1;
    goto LABEL_51;
  }
  v8 = a2;
  if ( a2[3] >= 8uLL )
    v8 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v8, L"progid") )
  {
    HIDWORD(v18) = 2;
    goto LABEL_51;
  }
  v9 = a2;
  if ( a2[3] >= 8uLL )
    v9 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v9, L"filever") )
  {
    HIDWORD(v18) = 4;
    goto LABEL_51;
  }
  v10 = a2;
  if ( a2[3] >= 8uLL )
    v10 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v10, L"binfilevermajor") )
  {
    HIDWORD(v18) = 5;
    goto LABEL_51;
  }
  v11 = a2;
  if ( a2[3] >= 8uLL )
    v11 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v11, L"binfileverminor") )
  {
    HIDWORD(v18) = 6;
    goto LABEL_51;
  }
  v12 = a2;
  if ( a2[3] >= 8uLL )
    v12 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v12, L"binfileverbuild") )
  {
    HIDWORD(v18) = 7;
    goto LABEL_51;
  }
  v13 = a2;
  if ( a2[3] >= 8uLL )
    v13 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v13, L"binfileverrev") )
  {
    HIDWORD(v18) = 8;
    goto LABEL_51;
  }
  v14 = a2;
  if ( a2[3] >= 8uLL )
    v14 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v14, L"verlang") )
  {
    HIDWORD(v18) = 9;
    goto LABEL_51;
  }
  v15 = a2;
  if ( a2[3] >= 8uLL )
    v15 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v15, L"company") )
  {
    HIDWORD(v18) = 11;
    goto LABEL_51;
  }
  v16 = a2;
  if ( a2[3] >= 8uLL )
    v16 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v16, L"productname") )
  {
    HIDWORD(v18) = 10;
    goto LABEL_51;
  }
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(a2, L"productver") )
  {
    HIDWORD(v18) = 12;
    goto LABEL_51;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11C,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)0x80070490LL);
  return 2147943568LL;
}
