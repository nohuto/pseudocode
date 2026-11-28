/*
 * XREFs of ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180273470
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180272AA0 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B40A8 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath(
        __int64 a1,
        const void **a2,
        _OWORD *a3,
        char *a4)
{
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  int v16; // ebx
  const char *v17; // r9
  __int64 result; // rax
  int v19[4]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v20; // [rsp+38h] [rbp-80h]
  _QWORD v21[4]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD Src[6]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v20 = -2LL;
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    *(_OWORD *)v19 = *(_OWORD *)&Microsoft::Diagnostics::GetProcessDumpActionDef::k_processDumpFilePrefix;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)v19, v7, v8);
    *(_OWORD *)v19 = *a3;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, (__int64)v19, v10, v11);
    *(_OWORD *)v19 = *(_OWORD *)&Microsoft::Diagnostics::GetProcessDumpActionDef::k_processDumpFileExtension;
    Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)v19, v13, v14);
    std::wstring::assign(a4, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
    std::wstring::wstring((__int64)v21);
    v15 = v21;
    if ( v21[3] >= 8uLL )
      v15 = (_QWORD *)v21[0];
    *(_QWORD *)v19 = v15;
    *(_QWORD *)&v19[2] = v21[2];
    v16 = Microsoft::Diagnostics::Utils::String::AppendPath(a4, (__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( v16 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)Src);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x273,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v16);
      std::wstring::_Tidy_deallocate((__int64)Src);
      result = (unsigned int)v16;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x277,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v17);
  }
  return result;
}
