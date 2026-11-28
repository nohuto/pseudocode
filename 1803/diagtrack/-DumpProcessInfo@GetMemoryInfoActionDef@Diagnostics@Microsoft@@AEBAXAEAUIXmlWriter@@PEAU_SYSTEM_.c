/*
 * XREFs of ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x1801D2B6C
 * Callers:
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800141B0 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180037D78 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ??$WriteInfoElement@J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x1801D19F8 (--$WriteInfoElement@J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z.c)
 *     ??$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x1801D1B6C (--$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoElement@PEBG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z @ 0x1801D1D20 (--$WriteInfoElement@PEBG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z.c)
 *     ??$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x1801D1DA0 (--$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x1801D1F38 (--$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ?DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x1801D3220 (-DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_E.c)
 *     ?GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x1801D34A4 (-GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpProcessInfo(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        struct IXmlWriter *a2,
        struct _SYSTEM_PROCESS_INFORMATION *a3,
        unsigned int a4)
{
  unsigned __int64 v4; // r15
  ULONG *p_NumberOfThreads; // rsi
  char *v9; // r14
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  int v56; // eax
  int v57; // eax
  Microsoft::Diagnostics::GetMemoryInfoActionDef *v58; // rcx
  SYSTEM_THREAD_INFORMATION *Threads; // r14
  ULONG i; // edi
  int v61; // eax
  int v62; // eax
  _WORD *v63[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v64[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v63[1] = (_WORD *)-2LL;
  v4 = a4;
  Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName(v64, a3);
  p_NumberOfThreads = &a3->NumberOfThreads;
  v9 = (char *)a3->Threads + 136 * a3->NumberOfThreads;
  if ( (!*((_QWORD *)this + 17) || (_DWORD)v4 && a3->UniqueProcessId == (HANDLE)v4)
    && (!*((_QWORD *)this + 21) || std::wstring::find(v64, (__int64)this + 152, 0LL) != -1) )
  {
    v10 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
            a2,
            0LL,
            L"process",
            0LL);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        295LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v10);
      __debugbreak();
    }
    v11 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
            a2,
            0LL,
            L"identifyinginfo",
            0LL);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        299LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v11);
      __debugbreak();
    }
    v13 = v64;
    if ( v64[3] >= 8uLL )
      v13 = (__int64 *)v64[0];
    v63[0] = v13;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short const *>(
      (__int64)a2,
      v12,
      (__int64)L"ImageName",
      v63);
    if ( *((_DWORD *)v9 + 14) )
    {
      v63[0] = &v9[*((unsigned int *)v9 + 14)];
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short const *>(
        (__int64)a2,
        v14,
        (__int64)L"PackageFullName",
        v63);
    }
    v15 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        310LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v15);
      __debugbreak();
    }
    v16 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
            a2,
            0LL,
            L"performanceinfo",
            0LL);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        315LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v16);
      __debugbreak();
    }
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v17,
      (__int64)L"NumberOfThreads",
      &a3->NumberOfThreads,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v18,
      (__int64)L"WorkingSetPrivateSize",
      (__int64 *)&a3->WorkingSetPrivateSize);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v19,
      (__int64)L"HardFaultCount",
      &a3->HardFaultCount,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v20,
      (__int64)L"NumberOfThreadsHighWatermark",
      &a3->NumberOfThreadsHighWatermark,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v21,
      (__int64)L"CycleTime",
      (__int64 *)&a3->CycleTime,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v22,
      (__int64)L"CreateTime",
      (__int64 *)&a3->CreateTime);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v23,
      (__int64)L"UserTime",
      (__int64 *)&a3->UserTime);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v24,
      (__int64)L"KernelTime",
      (__int64 *)&a3->KernelTime);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<long>(
      (__int64)a2,
      v25,
      (__int64)L"BasePriority",
      (unsigned int *)&a3->BasePriority);
    v63[0] = (_WORD *)a3->UniqueProcessId;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v26,
      (__int64)L"UniqueProcessId",
      (__int64 *)v63,
      0);
    v63[0] = (_WORD *)a3->InheritedFromUniqueProcessId;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v27,
      (__int64)L"InheritedFromUniqueProcessId",
      (__int64 *)v63,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v28,
      (__int64)L"HandleCount",
      &a3->HandleCount,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v29,
      (__int64)L"SessionId",
      &a3->SessionId,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v30,
      (__int64)L"UniqueProcessKey",
      (__int64 *)&a3->UniqueProcessKey,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v31,
      (__int64)L"PeakVirtualSize",
      (__int64 *)&a3->PeakVirtualSize,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v32,
      (__int64)L"VirtualSize",
      (__int64 *)&a3->VirtualSize,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v33,
      (__int64)L"PageFaultCount",
      &a3->PageFaultCount,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v34,
      (__int64)L"PeakWorkingSetSize",
      (__int64 *)&a3->PeakWorkingSetSize,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v35,
      (__int64)L"WorkingSetSize",
      (__int64 *)&a3->WorkingSetSize,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v36,
      (__int64)L"QuotaPeakPagedPoolUsage",
      (__int64 *)&a3->QuotaPeakPagedPoolUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v37,
      (__int64)L"QuotaPagedPoolUsage",
      (__int64 *)&a3->QuotaPagedPoolUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v38,
      (__int64)L"QuotaPeakNonPagedPoolUsage",
      (__int64 *)&a3->QuotaPeakNonPagedPoolUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v39,
      (__int64)L"QuotaNonPagedPoolUsage",
      (__int64 *)&a3->QuotaNonPagedPoolUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v40,
      (__int64)L"PagefileUsage",
      (__int64 *)&a3->PagefileUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v41,
      (__int64)L"PeakPagefileUsage",
      (__int64 *)&a3->PeakPagefileUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v42,
      (__int64)L"PrivatePageCount",
      (__int64 *)&a3->PrivatePageCount,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v43,
      (__int64)L"ReadOperationCount",
      (__int64 *)&a3->ReadOperationCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v44,
      (__int64)L"WriteOperationCount",
      (__int64 *)&a3->WriteOperationCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v45,
      (__int64)L"OtherOperationCount",
      (__int64 *)&a3->OtherOperationCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v46,
      (__int64)L"ReadTransferCount",
      (__int64 *)&a3->ReadTransferCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v47,
      (__int64)L"WriteTransferCount",
      (__int64 *)&a3->WriteTransferCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v48,
      (__int64)L"OtherTransferCount",
      (__int64 *)&a3->OtherTransferCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v49,
      (__int64)L"DiskCounters.BytesRead",
      (__int64 *)v9,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v50,
      (__int64)L"DiskCounters.BytesWritten",
      (__int64 *)v9 + 1,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v51,
      (__int64)L"DiskCounters.FlushOperationCount",
      (__int64 *)v9 + 4,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v52,
      (__int64)L"DiskCounters.ReadOperationCount",
      (__int64 *)v9 + 2,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v53,
      (__int64)L"DiskCounters.WriteOperationCount",
      (__int64 *)v9 + 3,
      0);
    LODWORD(v63[0]) = *((_DWORD *)v9 + 12) & 1;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v54,
      (__int64)L"HasStrongId",
      (unsigned int *)v63,
      0);
    LODWORD(v63[0]) = *((_DWORD *)v9 + 12) >> 6;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v55,
      (__int64)L"Spare",
      (unsigned int *)v63,
      0);
    v56 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
    if ( v56 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        357LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v56);
      __debugbreak();
    }
    v57 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
            a2,
            0LL,
            L"threads",
            0LL);
    v58 = retaddr;
    if ( v57 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        362LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v57);
      __debugbreak();
    }
    Threads = a3->Threads;
    for ( i = 0; i < *p_NumberOfThreads; ++i )
      Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpThreadInfo(
        v58,
        a2,
        (struct _SYSTEM_EXTENDED_THREAD_INFORMATION *)Threads + i);
    v61 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
    if ( v61 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        371LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v61);
      __debugbreak();
    }
    v62 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
    if ( v62 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        375LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v62);
  }
  std::wstring::_Tidy_deallocate((__int64)v64);
}
