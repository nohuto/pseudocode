/*
 * XREFs of ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023A92C
 * Callers:
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x180161C88 (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18023834C (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004FFCC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::InitializeFromFile(__int64 a1, const void **a2)
{
  __int64 v4; // rbx
  HRESULT v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  HRESULT XmlReader; // eax
  unsigned __int32 v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rbx
  IStream *v17; // rcx
  __int64 v18; // rbx
  void *v19; // rcx
  IStream *ppstm; // [rsp+20h] [rbp-48h] BYREF
  void *ppvObject[2]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v22[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  ppvObject[1] = (void *)-2LL;
  ppstm = 0LL;
  try
  {
    v4 = std::wstring::wstring((__int64)v22, a2);
    ppstm = 0LL;
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v4 = *(_QWORD *)v4;
    v5 = SHCreateStreamOnFileW((LPCWSTR)v4, 0, &ppstm);
    std::wstring::_Tidy_deallocate((__int64)v22);
    if ( v5 >= 0 )
    {
      ppvObject[0] = 0LL;
      XmlReader = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, ppvObject, 0LL);
      v9 = XmlReader;
      if ( XmlReader >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject[0] + 40LL))(ppvObject[0], 2LL);
        v11 = v10;
        if ( v10 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject[0] + 40LL))(
                  ppvObject[0],
                  1LL,
                  2LL);
          v13 = v12;
          if ( v12 >= 0 )
          {
            v14 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject[0] + 24LL))(ppvObject[0], ppstm);
            v15 = v14;
            if ( v14 >= 0 )
            {
              std::wstring::assign((char *)(a1 + 16), *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
              v16 = *(_QWORD *)(a1 + 56);
              v17 = ppstm;
              *(_QWORD *)(a1 + 56) = ppstm;
              if ( v17 )
                ((void (__fastcall *)(IStream *))v17->AddRef)(v17);
              if ( v16 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
              v18 = *(_QWORD *)(a1 + 48);
              v19 = ppvObject[0];
              *(void **)(a1 + 48) = ppvObject[0];
              if ( v19 )
                (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 8LL))(v19);
              if ( v18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppvObject);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppstm);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x30,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                (const char *)(unsigned int)v14);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppvObject);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppstm);
              result = v15;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v12);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppvObject);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppstm);
            result = v13;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v10);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppvObject);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppstm);
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)XmlReader);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppvObject);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppstm);
        result = v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v5);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppstm);
      result = (unsigned int)v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x38,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v6);
  }
  return result;
}
