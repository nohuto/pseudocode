/*
 * XREFs of ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x18001A5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000CB70 (IsPicRetrieveFileInfoPresent.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?find_last_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x18003C168 (-find_last_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007A8D8 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F68F8 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D21C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180182AE0 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?OpenForReadWrite@CMemoryByteStream@@QEAAXXZ @ 0x180182EDC (-OpenForReadWrite@CMemoryByteStream@@QEAAXXZ.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801ED774 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV-.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::Execute(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        Microsoft::Diagnostics::WideStringStream *a5)
{
  int appended; // esi
  __int64 last_of; // rax
  HRESULT v11; // eax
  unsigned __int32 v12; // esi
  int v13; // eax
  unsigned int v14; // esi
  int v15; // eax
  unsigned int v16; // esi
  int v17; // eax
  unsigned int v18; // esi
  int v19; // eax
  unsigned int v20; // esi
  int v21; // eax
  unsigned int v22; // esi
  int v23; // eax
  unsigned int v24; // esi
  unsigned __int64 *v25; // rdx
  int v26; // r9d
  int v27; // eax
  unsigned int v28; // esi
  int v29; // eax
  unsigned int v30; // esi
  unsigned __int16 **v31; // rcx
  int v32; // esi
  const unsigned __int16 *v33; // rdx
  void *ppvObject; // [rsp+30h] [rbp-108h] BYREF
  int v35; // [rsp+38h] [rbp-100h] BYREF
  void **v36; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-F0h]
  unsigned int v38; // [rsp+50h] [rbp-E8h]
  int v39; // [rsp+54h] [rbp-E4h]
  int v40; // [rsp+58h] [rbp-E0h]
  int v41; // [rsp+5Ch] [rbp-DCh]
  _QWORD v42[2]; // [rsp+60h] [rbp-D8h] BYREF
  int v43; // [rsp+70h] [rbp-C8h]
  __int64 v44; // [rsp+78h] [rbp-C0h]
  void *v45; // [rsp+80h] [rbp-B8h]
  unsigned __int16 *v46[3]; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int64 v47; // [rsp+A0h] [rbp-98h]
  unsigned __int64 v48[4]; // [rsp+A8h] [rbp-90h] BYREF
  unsigned __int64 v49[4]; // [rsp+C8h] [rbp-70h] BYREF
  unsigned __int64 v50[4]; // [rsp+E8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v44 = -2LL;
  v45 = a2;
  if ( *(_BYTE *)(a1 + 152) || IsPicRetrieveFileInfoPresent() )
  {
    if ( a2[2] )
    {
      std::wstring::wstring((__int64)v46, (__int64)a2);
      std::wstring::wstring((char *)v50, L"fileinfo.xml");
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(v46, v50);
      std::wstring::~wstring(v50);
      if ( appended >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(v46);
        std::wstring::wstring((__int64)v48, a1 + 120);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v48, 1);
        Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(v48);
        if ( a4 )
          Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, v48);
        last_of = std::wstring::find_last_of(v48, 92LL);
        if ( last_of == -1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
            (const char *)0x80004005LL);
          std::wstring::~wstring(v48);
          std::wstring::~wstring((unsigned __int64 *)v46);
          std::wstring::~wstring(a2);
          return 2147500037LL;
        }
        else
        {
          std::wstring::substr(v48, (__int64)v49, 0LL, last_of + 1);
          v36 = &CMemoryByteStream::`vftable';
          v38 = 0;
          v39 = 0;
          v37 = 0LL;
          v41 = 0;
          v40 = 0;
          v42[0] = &CIStreamAdapter::`vftable';
          v42[1] = &v36;
          v43 = 1;
          CMemoryByteStream::OpenForReadWrite((CMemoryByteStream *)&v36);
          ppvObject = 0LL;
          v11 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
          v12 = v11;
          if ( v11 >= 0 )
          {
            v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                    ppvObject,
                    2LL,
                    1LL);
            v14 = v13;
            if ( v13 >= 0 )
            {
              v15 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                      ppvObject,
                      1LL,
                      1LL);
              v16 = v15;
              if ( v15 >= 0 )
              {
                v17 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                        ppvObject,
                        4LL,
                        2LL);
                v18 = v17;
                if ( v17 >= 0 )
                {
                  v19 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v42);
                  v20 = v19;
                  if ( v19 >= 0 )
                  {
                    v21 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
                    v22 = v21;
                    if ( v21 >= 0 )
                    {
                      v35 = 0;
                      v23 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject
                                                                                               + 216LL))(
                              ppvObject,
                              0LL,
                              L"result",
                              0LL);
                      v24 = v23;
                      if ( v23 >= 0 )
                      {
                        v25 = v49;
                        if ( v49[3] >= 8 )
                          v25 = (unsigned __int64 *)v49[0];
                        (*(void (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, unsigned __int64 *))(*(_QWORD *)ppvObject + 56LL))(
                          ppvObject,
                          0LL,
                          L"path",
                          0LL,
                          v25);
                        LOBYTE(v26) = *(_BYTE *)(a1 + 152);
                        Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery(
                          (_DWORD)ppvObject,
                          (unsigned int)v48,
                          (unsigned int)v49,
                          v26,
                          (__int64)&v35,
                          *(_DWORD *)(a1 + 156));
                        v27 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                        v28 = v27;
                        if ( v27 >= 0 )
                        {
                          v29 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
                          v30 = v29;
                          if ( v29 >= 0 )
                          {
                            std::wstring::wstring((char *)v50, &pwsz);
                            v31 = v46;
                            if ( v47 >= 8 )
                              v31 = (unsigned __int16 **)v46[0];
                            v32 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v31, v37, v38, v50);
                            std::wstring::~wstring(v50);
                            if ( v32 >= 0 )
                            {
                              if ( a5 )
                              {
                                Microsoft::Diagnostics::WideStringStream::AppendString(
                                  a5,
                                  L"XML written to file: ",
                                  0x15uLL);
                                v33 = (const unsigned __int16 *)v46;
                                if ( v47 >= 8 )
                                  v33 = v46[0];
                                Microsoft::Diagnostics::WideStringStream::AppendString(
                                  a5,
                                  v33,
                                  (unsigned __int64)v46[2]);
                                Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"\r\n", 2uLL);
                                Microsoft::Diagnostics::WideStringStream::AppendString(
                                  a5,
                                  L"Number of files information collected: ",
                                  0x27uLL);
                                Microsoft::Diagnostics::WideStringStream::operator<<(a5);
                                Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"\r\n", 2uLL);
                                if ( (unsigned int)v35 >= *(_DWORD *)(a1 + 156) )
                                  Microsoft::Diagnostics::WideStringStream::operator<<(a5);
                              }
                              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
                              v42[0] = &CIStreamAdapter::`vftable';
                              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                              std::wstring::~wstring(v49);
                              std::wstring::~wstring(v48);
                              std::wstring::~wstring((unsigned __int64 *)v46);
                              std::wstring::~wstring(a2);
                              return 0LL;
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x65,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                                (const char *)(unsigned int)v32);
                              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
                              v42[0] = &CIStreamAdapter::`vftable';
                              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                              std::wstring::~wstring(v49);
                              std::wstring::~wstring(v48);
                              std::wstring::~wstring((unsigned __int64 *)v46);
                              std::wstring::~wstring(a2);
                              return (unsigned int)v32;
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x63,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                              (const char *)(unsigned int)v29);
                            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
                            v42[0] = &CIStreamAdapter::`vftable';
                            CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                            std::wstring::~wstring(v49);
                            std::wstring::~wstring(v48);
                            std::wstring::~wstring((unsigned __int64 *)v46);
                            std::wstring::~wstring(a2);
                            return v30;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x60,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                            (const char *)(unsigned int)v27);
                          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
                          v42[0] = &CIStreamAdapter::`vftable';
                          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                          std::wstring::~wstring(v49);
                          std::wstring::~wstring(v48);
                          std::wstring::~wstring((unsigned __int64 *)v46);
                          std::wstring::~wstring(a2);
                          return v28;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x5A,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                          (const char *)(unsigned int)v23);
                        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
                        v42[0] = &CIStreamAdapter::`vftable';
                        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                        std::wstring::~wstring(v49);
                        std::wstring::~wstring(v48);
                        std::wstring::~wstring((unsigned __int64 *)v46);
                        std::wstring::~wstring(a2);
                        return v24;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x55,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                        (const char *)(unsigned int)v21);
                      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
                      v42[0] = &CIStreamAdapter::`vftable';
                      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                      std::wstring::~wstring(v49);
                      std::wstring::~wstring(v48);
                      std::wstring::~wstring((unsigned __int64 *)v46);
                      std::wstring::~wstring(a2);
                      return v22;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x53,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                      (const char *)(unsigned int)v19);
                    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
                    v42[0] = &CIStreamAdapter::`vftable';
                    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                    std::wstring::~wstring(v49);
                    std::wstring::~wstring(v48);
                    std::wstring::~wstring((unsigned __int64 *)v46);
                    std::wstring::~wstring(a2);
                    return v20;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x52,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                    (const char *)(unsigned int)v17);
                  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
                  v42[0] = &CIStreamAdapter::`vftable';
                  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                  std::wstring::~wstring(v49);
                  std::wstring::~wstring(v48);
                  std::wstring::~wstring((unsigned __int64 *)v46);
                  std::wstring::~wstring(a2);
                  return v18;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x51,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                  (const char *)(unsigned int)v15);
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
                v42[0] = &CIStreamAdapter::`vftable';
                CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
                std::wstring::~wstring(v49);
                std::wstring::~wstring(v48);
                std::wstring::~wstring((unsigned __int64 *)v46);
                std::wstring::~wstring(a2);
                return v16;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x50,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                (const char *)(unsigned int)v13);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
              v42[0] = &CIStreamAdapter::`vftable';
              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
              std::wstring::~wstring(v49);
              std::wstring::~wstring(v48);
              std::wstring::~wstring((unsigned __int64 *)v46);
              std::wstring::~wstring(a2);
              return v14;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
              (const char *)(unsigned int)v11);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&ppvObject);
            v42[0] = &CIStreamAdapter::`vftable';
            CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v36);
            std::wstring::~wstring(v49);
            std::wstring::~wstring(v48);
            std::wstring::~wstring((unsigned __int64 *)v46);
            std::wstring::~wstring(a2);
            return v12;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x33,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)appended);
        std::wstring::~wstring((unsigned __int64 *)v46);
        std::wstring::~wstring(a2);
        return (unsigned int)appended;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::~wstring(a2);
      return 2147942667LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)0x80004001LL);
    std::wstring::~wstring(a2);
    return 2147500033LL;
  }
}
