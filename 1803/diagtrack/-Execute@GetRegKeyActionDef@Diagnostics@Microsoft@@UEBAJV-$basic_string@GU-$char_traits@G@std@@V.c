/*
 * XREFs of ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800110F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18002D370 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$_String_const_iterato.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007A8D8 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800DB2D8 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800DB9B4 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F68F8 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180182AE0 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?OpenForReadWrite@CMemoryByteStream@@QEAAXXZ @ 0x180182EDC (-OpenForReadWrite@CMemoryByteStream@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::Execute(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        Microsoft::Diagnostics::WideStringStream *a5)
{
  HRESULT v9; // eax
  unsigned __int32 v10; // edi
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  __int64 i; // rcx
  __int64 v24; // r9
  __int64 v25; // r10
  char v26; // di
  unsigned __int64 *v27; // rcx
  bool v28; // al
  int v29; // eax
  unsigned int v30; // edi
  int v31; // eax
  unsigned int v32; // edi
  __int64 v33; // rax
  __int64 v34; // r9
  int v35; // edi
  int v36; // eax
  unsigned int v37; // edi
  int v38; // eax
  unsigned int v39; // edi
  int v40; // eax
  unsigned int v41; // edi
  int v42; // eax
  unsigned int v43; // edi
  int v44; // eax
  unsigned int v45; // edi
  int appended; // edi
  unsigned __int64 *v47; // rcx
  int v48; // edi
  void *ppvObject; // [rsp+30h] [rbp-118h] BYREF
  _QWORD v50[2]; // [rsp+38h] [rbp-110h] BYREF
  int v51; // [rsp+48h] [rbp-100h]
  void **v52; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v53; // [rsp+58h] [rbp-F0h]
  unsigned int v54; // [rsp+60h] [rbp-E8h]
  int v55; // [rsp+64h] [rbp-E4h]
  int v56; // [rsp+68h] [rbp-E0h]
  int v57; // [rsp+6Ch] [rbp-DCh]
  __int64 v58; // [rsp+70h] [rbp-D8h]
  _BYTE v59[8]; // [rsp+78h] [rbp-D0h] BYREF
  _BYTE v60[8]; // [rsp+80h] [rbp-C8h] BYREF
  void *v61; // [rsp+88h] [rbp-C0h]
  unsigned __int64 v62[2]; // [rsp+90h] [rbp-B8h] BYREF
  unsigned __int64 v63; // [rsp+A0h] [rbp-A8h]
  unsigned __int64 v64[4]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned __int64 v65[3]; // [rsp+D0h] [rbp-78h] BYREF
  unsigned __int64 v66[4]; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v58 = -2LL;
  v61 = a2;
  if ( !a2[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)0x8007010BLL);
    std::wstring::~wstring(a2);
    return 2147942667LL;
  }
  std::wstring::wstring((__int64)v62, a1 + 120);
  if ( a4 )
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, v62);
  std::wstring::wstring((__int64)v64, a1 + 152);
  if ( a4 )
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, v64);
  v52 = &CMemoryByteStream::`vftable';
  v54 = 0;
  v55 = 0;
  v53 = 0LL;
  v57 = 0;
  v56 = 0;
  v50[0] = &CIStreamAdapter::`vftable';
  v50[1] = &v52;
  v51 = 1;
  CMemoryByteStream::OpenForReadWrite((CMemoryByteStream *)&v52);
  ppvObject = 0LL;
  v9 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
    v50[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
    std::wstring::~wstring(v64);
    std::wstring::~wstring(v62);
    std::wstring::~wstring(a2);
    return v10;
  }
  v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v11);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
    v50[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
    std::wstring::~wstring(v64);
    std::wstring::~wstring(v62);
    std::wstring::~wstring(a2);
    return v12;
  }
  v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v13);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
    v50[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
    std::wstring::~wstring(v64);
    std::wstring::~wstring(v62);
    std::wstring::~wstring(a2);
    return v14;
  }
  v15 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 2LL);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v15);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
    v50[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
    std::wstring::~wstring(v64);
    std::wstring::~wstring(v62);
    std::wstring::~wstring(a2);
    return v16;
  }
  v17 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v50);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v17);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
    v50[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
    std::wstring::~wstring(v64);
    std::wstring::~wstring(v62);
    std::wstring::~wstring(a2);
    return v18;
  }
  v19 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v19);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
    v50[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
    std::wstring::~wstring(v64);
    std::wstring::~wstring(v62);
    std::wstring::~wstring(a2);
    return v20;
  }
  v21 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
          ppvObject,
          0LL,
          L"regkeyquery",
          0LL);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v21);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
    v50[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
    std::wstring::~wstring(v64);
    std::wstring::~wstring(v62);
    std::wstring::~wstring(a2);
    return v22;
  }
  std::wstring::wstring((char *)v65, L"\\*");
  if ( v63 < v65[2] )
  {
LABEL_27:
    v26 = 0;
  }
  else
  {
    std::wstring::end(v62, v59);
    for ( i = *(_QWORD *)std::wstring::end(v65, v60); i != v25; i -= 2LL )
    {
      if ( *(_WORD *)(i - 2) != *(_WORD *)(v24 - 2) )
        goto LABEL_27;
      v24 -= 2LL;
    }
    v26 = 1;
  }
  std::wstring::~wstring(v65);
  v27 = v64;
  if ( v64[3] >= 8 )
    v27 = (unsigned __int64 *)v64[0];
  v28 = (unsigned int)_o__wcsicmp(v27, L"*") == 0;
  if ( v26 )
  {
    if ( v28 )
    {
      v33 = std::wstring::substr(v62, (__int64)v65, 0LL, v63 - 2);
      LOBYTE(v34) = 1;
      v35 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(a1, v33, a5, v34, &ppvObject);
      std::wstring::~wstring(v65);
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x87,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v35);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
        v50[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
        std::wstring::~wstring(v64);
        std::wstring::~wstring(v62);
        std::wstring::~wstring(a2);
        return (unsigned int)v35;
      }
    }
    else
    {
      v36 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
              ppvObject,
              0LL,
              L"error",
              0LL);
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v36);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
        v50[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
        std::wstring::~wstring(v64);
        std::wstring::~wstring(v62);
        std::wstring::~wstring(a2);
        return v37;
      }
      v38 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)ppvObject + 224LL))(
              ppvObject,
              L"Invalid registry query");
      v39 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v38);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
        v50[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
        std::wstring::~wstring(v64);
        std::wstring::~wstring(v62);
        std::wstring::~wstring(a2);
        return v39;
      }
      v40 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
      v41 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v40);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
        v50[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
        std::wstring::~wstring(v64);
        std::wstring::~wstring(v62);
        std::wstring::~wstring(a2);
        return v41;
      }
      if ( a5 )
        Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"Invalid registry query", 0x16uLL);
    }
  }
  else if ( v28 )
  {
    v31 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(a1, v62, a5, 0LL, &ppvObject);
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v31);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::~wstring(v64);
      std::wstring::~wstring(v62);
      std::wstring::~wstring(a2);
      return v32;
    }
  }
  else
  {
    v29 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue(a1, v62, v64, a5, &ppvObject);
    v30 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v29);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::~wstring(v64);
      std::wstring::~wstring(v62);
      std::wstring::~wstring(a2);
      return v30;
    }
  }
  v42 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
  v43 = v42;
  if ( v42 >= 0 )
  {
    v44 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
    v45 = v44;
    if ( v44 >= 0 )
    {
      std::wstring::wstring((__int64)v66, (__int64)a2);
      std::wstring::wstring((char *)v65, L"regkeyquery.xml");
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(v66, v65);
      std::wstring::~wstring(v65);
      if ( appended >= 0 )
      {
        std::wstring::wstring((char *)v65, &pwsz);
        v47 = v66;
        if ( v66[3] >= 8 )
          v47 = (unsigned __int64 *)v66[0];
        v48 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v47, v53, v54, v65);
        std::wstring::~wstring(v65);
        if ( v48 >= 0 )
        {
          std::wstring::~wstring(v66);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
          v50[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
          std::wstring::~wstring(v64);
          std::wstring::~wstring(v62);
          std::wstring::~wstring(a2);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v48);
          std::wstring::~wstring(v66);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
          v50[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
          std::wstring::~wstring(v64);
          std::wstring::~wstring(v62);
          std::wstring::~wstring(a2);
          return (unsigned int)v48;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x99,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)appended);
        std::wstring::~wstring(v66);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
        v50[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
        std::wstring::~wstring(v64);
        std::wstring::~wstring(v62);
        std::wstring::~wstring(a2);
        return (unsigned int)appended;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v44);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
      v50[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
      std::wstring::~wstring(v64);
      std::wstring::~wstring(v62);
      std::wstring::~wstring(a2);
      return v45;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v42);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
    v50[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v52);
    std::wstring::~wstring(v64);
    std::wstring::~wstring(v62);
    std::wstring::~wstring(a2);
    return v43;
  }
}
