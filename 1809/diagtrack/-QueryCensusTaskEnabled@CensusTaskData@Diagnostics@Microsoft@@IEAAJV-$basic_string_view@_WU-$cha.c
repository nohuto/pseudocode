/*
 * XREFs of ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021728C
 * Callers:
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180217850 (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800DA70C (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180194DA4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(_DWORD *a1, __int64 a2, __int128 *a3)
{
  int v6; // r14d
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  OLECHAR *v13; // rbx
  const char *v14; // r9
  OLECHAR *v15; // rdi
  const char *v16; // r9
  int v17; // eax
  unsigned int v18; // esi
  int v19; // eax
  unsigned int v20; // esi
  int v21; // eax
  unsigned int v22; // esi
  int v23; // eax
  __int64 v24; // rsi
  __int64 v25; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+38h] [rbp-F0h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v30[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v31; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+70h] [rbp-B8h]
  __int128 v33; // [rsp+80h] [rbp-A8h]
  __int64 v34; // [rsp+90h] [rbp-98h]
  __int128 v35; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-78h]
  int v37[4]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-58h]
  __int64 v39; // [rsp+E0h] [rbp-48h]
  OLECHAR *v40; // [rsp+E8h] [rbp-40h]
  OLECHAR *v41; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  int v43; // [rsp+130h] [rbp+8h] BYREF
  int v44; // [rsp+148h] [rbp+20h] BYREF

  v39 = -2LL;
  *a1 = -1;
  ppv = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    LOWORD(v31) = 0;
    *(_OWORD *)v37 = v31;
    v38 = v32;
    v33 = v31;
    v34 = v32;
    v35 = v31;
    v36 = v32;
    try
    {
      v10 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 80LL))(ppv);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v13 = SysAllocStringLen(*(const OLECHAR **)a2, *(_DWORD *)(a2 + 8));
        if ( !v13 )
          wil::details::in1diag3::_Throw_NullAlloc(
            retaddr,
            56LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            v14);
        v40 = v13;
        v15 = SysAllocStringLen(*(const OLECHAR **)a3, *((_DWORD *)a3 + 2));
        if ( !v15 )
          wil::details::in1diag3::_Throw_NullAlloc(
            retaddr,
            57LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            v16);
        v41 = v15;
        v30[0] = 0LL;
        v17 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 *))(*(_QWORD *)ppv + 56LL))(ppv, v13, v30);
        v18 = v17;
        if ( v17 >= 0 )
        {
          v29 = 0LL;
          v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v30[0] + 112LL))(v30[0], 0LL, &v29);
          v20 = v19;
          if ( v19 >= 0 )
          {
            v44 = 0;
            v21 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 56LL))(v29, &v44);
            v22 = v21;
            if ( v21 >= 0 )
            {
              v23 = v44;
              if ( v44 )
              {
                while ( v6 <= v23 )
                {
                  LOWORD(v31) = 3;
                  DWORD2(v31) = v6;
                  v35 = v31;
                  v36 = v32;
                  v27 = 0LL;
                  if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v29 + 64LL))(v29, &v35, &v27) >= 0 )
                  {
                    bstrString = 0LL;
                    v24 = v27;
                    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
                      &bstrString,
                      0LL);
                    if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v24 + 56LL))(v24, &bstrString) >= 0 )
                    {
                      *(_QWORD *)&v33 = bstrString;
                      v25 = -1LL;
                      do
                        ++v25;
                      while ( bstrString[v25] );
                      *((_QWORD *)&v33 + 1) = v25;
                      *(_OWORD *)v37 = v33;
                      v31 = *a3;
                      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v31, v37)
                        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 80LL))(v27, &v43) >= 0 )
                      {
                        *a1 = (_WORD)v43 != 0;
                        if ( bstrString )
                          SysFreeString(bstrString);
                        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v27);
                        break;
                      }
                    }
                    if ( bstrString )
                      SysFreeString(bstrString);
                  }
                  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v27);
                  ++v6;
                  v23 = v44;
                }
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v29);
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v30);
                if ( v15 )
                  SysFreeString(v15);
                if ( v13 )
                  SysFreeString(v13);
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
                result = 0LL;
              }
              else
              {
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v29);
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v30);
                SysFreeString(v15);
                SysFreeString(v13);
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
                result = 0LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x42,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
                (const char *)(unsigned int)v21);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v29);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v30);
              SysFreeString(v15);
              SysFreeString(v13);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
              result = v22;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
              (const char *)(unsigned int)v19);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v29);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v30);
            SysFreeString(v15);
            SysFreeString(v13);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
            result = v20;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            (const char *)(unsigned int)v17);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v30);
          SysFreeString(v15);
          SysFreeString(v13);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
          result = v18;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
          (const char *)(unsigned int)v10);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
        result = v11;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x66,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
                             v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
      (const char *)(unsigned int)v7);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
    return v8;
  }
  return result;
}
