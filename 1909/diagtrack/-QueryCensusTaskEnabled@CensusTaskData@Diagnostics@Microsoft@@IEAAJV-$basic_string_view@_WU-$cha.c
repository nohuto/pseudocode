/*
 * XREFs of ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022DF40
 * Callers:
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022E51C (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059EC0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800D0958 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18019C694 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(_DWORD *a1, __int64 a2, __int128 *a3)
{
  int v6; // r15d
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(LPVOID); // rax
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  OLECHAR *v15; // rdi
  const char *v16; // r9
  OLECHAR *v17; // rsi
  const char *v18; // r9
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rbx
  int (__fastcall *v30)(__int64, BSTR *); // r14
  __int64 v31; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-F0h] BYREF
  __int64 *v34; // [rsp+40h] [rbp-E8h] BYREF
  __int64 *v35; // [rsp+48h] [rbp-E0h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+70h] [rbp-B8h]
  __int128 v39; // [rsp+80h] [rbp-A8h]
  __int64 v40; // [rsp+90h] [rbp-98h]
  __int128 v41; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-78h]
  int v43[4]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-58h]
  __int64 v45; // [rsp+E0h] [rbp-48h]
  OLECHAR *v46; // [rsp+E8h] [rbp-40h]
  OLECHAR *v47; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  int v49; // [rsp+130h] [rbp+8h] BYREF
  int v50; // [rsp+148h] [rbp+20h] BYREF

  v45 = -2LL;
  *a1 = -1;
  ppv = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    LOWORD(v37) = 0;
    v10 = *(_QWORD *)ppv;
    *(_OWORD *)v43 = v37;
    v44 = v38;
    v39 = v37;
    v40 = v38;
    v41 = v37;
    v42 = v38;
    v11 = *(__int64 (__fastcall **)(LPVOID))(v10 + 80);
    try
    {
      v12 = v11(ppv);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v15 = SysAllocStringLen(*(const OLECHAR **)a2, *(_DWORD *)(a2 + 8));
        if ( !v15 )
          wil::details::in1diag3::_Throw_NullAlloc(
            retaddr,
            56LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            v16);
        v46 = v15;
        v17 = SysAllocStringLen(*(const OLECHAR **)a3, *((_DWORD *)a3 + 2));
        if ( !v17 )
          wil::details::in1diag3::_Throw_NullAlloc(
            retaddr,
            57LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            v18);
        v47 = v17;
        v35 = 0LL;
        v19 = *(_QWORD *)ppv;
        v35 = 0LL;
        v20 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 **))(v19 + 56))(ppv, v15, &v35);
        v21 = v20;
        if ( v20 >= 0 )
        {
          v34 = 0LL;
          v22 = *v35;
          v34 = 0LL;
          v23 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v22 + 112))(v35, 0LL, &v34);
          v24 = v23;
          if ( v23 >= 0 )
          {
            v50 = 0;
            v25 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v34 + 56))(v34, &v50);
            v26 = v25;
            if ( v25 >= 0 )
            {
              v27 = v50;
              if ( v50 )
              {
                while ( v6 <= v27 )
                {
                  v33 = 0LL;
                  LOWORD(v37) = 3;
                  DWORD2(v37) = v6;
                  v28 = *v34;
                  v41 = v37;
                  v42 = v38;
                  v33 = 0LL;
                  if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v28 + 64))(v34, &v41, &v33) >= 0 )
                  {
                    bstrString[0] = 0LL;
                    v29 = v33;
                    v30 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v33 + 56LL);
                    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
                      bstrString,
                      0LL);
                    if ( v30(v29, bstrString) >= 0 )
                    {
                      *(BSTR *)&v39 = bstrString[0];
                      v31 = -1LL;
                      do
                        ++v31;
                      while ( bstrString[0][v31] );
                      *((_QWORD *)&v39 + 1) = v31;
                      *(_OWORD *)v43 = v39;
                      v37 = *a3;
                      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v37, (__int64)v43)
                        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v33 + 80LL))(v33, &v49) >= 0 )
                      {
                        *a1 = (_WORD)v49 != 0;
                        if ( bstrString[0] )
                          SysFreeString(bstrString[0]);
                        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v33);
                        break;
                      }
                    }
                    if ( bstrString[0] )
                      SysFreeString(bstrString[0]);
                  }
                  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v33);
                  ++v6;
                  v27 = v50;
                }
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v34);
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v35);
                if ( v17 )
                  SysFreeString(v17);
                if ( v15 )
                  SysFreeString(v15);
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
                result = 0LL;
              }
              else
              {
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v34);
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v35);
                SysFreeString(v17);
                SysFreeString(v15);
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
                (const char *)(unsigned int)v25);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v34);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v35);
              SysFreeString(v17);
              SysFreeString(v15);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
              result = v26;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
              (const char *)(unsigned int)v23);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v34);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v35);
            SysFreeString(v17);
            SysFreeString(v15);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
            result = v24;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            (const char *)(unsigned int)v20);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v35);
          SysFreeString(v17);
          SysFreeString(v15);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
          result = v21;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
          (const char *)(unsigned int)v12);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
        result = v13;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x66,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
                             v14);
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
