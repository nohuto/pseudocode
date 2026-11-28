/*
 * XREFs of ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A9954
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x1800B11A4 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WideCharToMultiByte @ 0x18004D5C0 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??$consume@E@read_buffer@tson@@QEAA_NAEAE@Z @ 0x1800A93B4 (--$consume@E@read_buffer@tson@@QEAA_NAEAE@Z.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800A97B8 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AAB6C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x1800ADC5C (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x1800B22A4 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     CoTaskMemFree @ 0x1800B2D10 (CoTaskMemFree.c)
 */

__int64 __fastcall tson::details::parse_string<unsigned short>(tson::details::json_writer *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int16 v8; // r9
  char v9; // r9
  unsigned __int16 v10; // r9
  const WCHAR *v11; // rdi
  const WCHAR *v12; // rcx
  int v13; // r12d
  int v14; // eax
  const char *v15; // r9
  int cbMultiByte; // r14d
  void *v17; // rbx
  CHAR *lpMultiByteStr; // rsi
  _QWORD *v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int8 v22[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v23; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR MultiByteStr; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  tson::details::json_writer::write_name(a1);
  v22[0] = 0;
  if ( !tson::read_buffer::consume<unsigned char>(a2, v22) )
  {
    v5 = 214LL;
LABEL_3:
    v6 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"mincore\\published\\inc\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL);
    return v6;
  }
  if ( v22[0] )
  {
    v8 = v22[0];
    if ( (v22[0] & 0x80u) != 0 )
    {
      v22[0] = 0;
      if ( !tson::read_buffer::consume<unsigned char>(v4, v22) )
      {
        v5 = 221LL;
        goto LABEL_3;
      }
      v8 = v22[0] | ((v9 & 0x7F) << 8);
    }
    v10 = v8 - 1;
    if ( v10 )
    {
      v11 = *(const WCHAR **)(a2 + 8);
      v12 = &v11[v10];
      if ( (unsigned __int64)v12 > *(_QWORD *)(a2 + 16) )
      {
        *(_BYTE *)(a2 + 24) = 1;
        v11 = 0LL;
      }
      else
      {
        *(_QWORD *)(a2 + 8) = v12;
      }
      if ( !v11 )
      {
        v5 = 227LL;
        goto LABEL_3;
      }
      v13 = v10;
      v14 = WideCharToMultiByte(0xFDE9u, 0, v11, v10, 0LL, 0, 0LL, 0LL);
      cbMultiByte = v14;
      if ( v14 <= 0 )
      {
        v5 = 237LL;
        goto LABEL_3;
      }
      v17 = 0LL;
      lpMultiByteStr = &MultiByteStr;
      v23 = 0LL;
      if ( (unsigned __int64)v14 <= 0x200 )
        goto LABEL_23;
      v19 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
              pv,
              0LL,
              v14 + 1,
              v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
        &v23,
        v19);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      v17 = v23;
      lpMultiByteStr = (CHAR *)v23;
      if ( v23 )
      {
LABEL_23:
        v21 = WideCharToMultiByte(0xFDE9u, 0, v11, v13, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
        if ( v21 > 0 )
        {
          rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
            a1,
            lpMultiByteStr,
            (unsigned int)v21);
          v6 = 0;
LABEL_27:
          if ( v17 )
            CoTaskMemFree(v17);
          return v6;
        }
        v6 = -2147483637;
        v20 = 248LL;
      }
      else
      {
        v6 = -2147024882;
        v20 = 245LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"mincore\\published\\inc\\tip\\tson_to_json.h",
        (const char *)v6);
      goto LABEL_27;
    }
  }
  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
    a1,
    pszBase,
    0LL);
  return 0LL;
}
