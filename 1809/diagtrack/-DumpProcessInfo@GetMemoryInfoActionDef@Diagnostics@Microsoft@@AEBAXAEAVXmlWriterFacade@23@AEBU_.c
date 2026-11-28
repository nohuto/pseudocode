/*
 * XREFs of ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18023CE78
 * Callers:
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18023E2A0 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800403E0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800CA05C (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ??$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBJ_N@Z @ 0x18021B6F0 (--$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x18021B84C (--$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV34@_N@Z @ 0x18021BCA4 (--$WriteInfoElement@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnos.c)
 *     ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x18021BE08 (--$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_K_N@Z @ 0x18021BF64 (--$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x18023DCC0 (-DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_S.c)
 *     ?GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x18023E8A0 (-GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpProcessInfo(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        struct Microsoft::Diagnostics::XmlWriterFacade *a2,
        const struct _SYSTEM_PROCESS_INFORMATION *a3,
        unsigned int a4)
{
  unsigned __int64 v4; // rsi
  ULONG *p_NumberOfThreads; // r12
  char *v9; // r13
  ULONG v10; // ebx
  __int64 v11; // rsi
  unsigned __int16 *v12; // r9
  _QWORD *v13; // rcx
  char *v14; // rax
  Microsoft::Diagnostics::GetMemoryInfoActionDef *v15; // rcx
  SYSTEM_THREAD_INFORMATION *Threads; // r14
  __int128 v17; // [rsp+38h] [rbp-69h] BYREF
  __int128 v18; // [rsp+48h] [rbp-59h] BYREF
  __int128 v19; // [rsp+58h] [rbp-49h] BYREF
  __int128 v20; // [rsp+68h] [rbp-39h] BYREF
  __int128 v21; // [rsp+78h] [rbp-29h] BYREF
  __int64 v22; // [rsp+88h] [rbp-19h]
  _BYTE v23[16]; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v24[4]; // [rsp+A0h] [rbp-1h] BYREF

  v22 = -2LL;
  v4 = a4;
  Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName(v24, a3);
  p_NumberOfThreads = &a3->NumberOfThreads;
  v9 = (char *)a3->Threads + 136 * a3->NumberOfThreads;
  v10 = 0;
  if ( !*((_QWORD *)this + 15) || (_DWORD)v4 && a3->UniqueProcessId == (HANDLE)v4 )
  {
    v11 = -1LL;
    if ( !*((_QWORD *)this + 19) )
      goto LABEL_10;
    v12 = (unsigned __int16 *)((char *)this + 136);
    if ( *((_QWORD *)this + 20) >= 8uLL )
      v12 = *(unsigned __int16 **)v12;
    v13 = v24;
    if ( v24[3] >= 8uLL )
      v13 = (_QWORD *)v24[0];
    if ( std::_Traits_find<std::char_traits<wchar_t>>((__int64)v13, v24[2], 0LL, v12, *((_QWORD *)this + 19)) != -1 )
    {
LABEL_10:
      *(_QWORD *)&v20 = L"process";
      *((_QWORD *)&v20 + 1) = 7LL;
      v17 = v20;
      Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)v23, &v17);
      *(_QWORD *)&v20 = L"identifyinginfo";
      *((_QWORD *)&v20 + 1) = 15LL;
      v17 = v20;
      Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)&v18, &v17);
      *(_QWORD *)&v20 = L"ImageName";
      *((_QWORD *)&v20 + 1) = 9LL;
      v17 = v20;
      *(_QWORD *)&v20 = L"info";
      *((_QWORD *)&v20 + 1) = 4LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>((__int64)a2, &v20, &v17, v24);
      if ( *((_DWORD *)v9 + 14) )
      {
        v14 = &v9[*((unsigned int *)v9 + 14)];
        *(_QWORD *)&v17 = v14;
        do
          ++v11;
        while ( *(_WORD *)&v14[2 * v11] );
        *((_QWORD *)&v17 + 1) = v11;
        *(_QWORD *)&v20 = L"PackageFullName";
        *((_QWORD *)&v20 + 1) = 15LL;
        v19 = v20;
        *(_QWORD *)&v20 = L"info";
        *((_QWORD *)&v20 + 1) = 4LL;
        Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring_view>((__int64)a2, &v20, &v19, &v17);
      }
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v18);
      *(_QWORD *)&v17 = L"performanceinfo";
      *((_QWORD *)&v17 + 1) = 15LL;
      v18 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)&v21, &v18);
      *(_QWORD *)&v17 = L"NumberOfThreads";
      *((_QWORD *)&v17 + 1) = 15LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v19,
        &v18,
        &a3->NumberOfThreads,
        0);
      *(_QWORD *)&v17 = L"WorkingSetPrivateSize";
      *((_QWORD *)&v17 + 1) = 21LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->WorkingSetPrivateSize);
      *(_QWORD *)&v17 = L"HardFaultCount";
      *((_QWORD *)&v17 + 1) = 14LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v19,
        &v18,
        &a3->HardFaultCount,
        0);
      *(_QWORD *)&v17 = L"NumberOfThreadsHighWatermark";
      *((_QWORD *)&v17 + 1) = 28LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v19,
        &v18,
        &a3->NumberOfThreadsHighWatermark,
        0);
      *(_QWORD *)&v17 = L"CycleTime";
      *((_QWORD *)&v17 + 1) = 9LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->CycleTime,
        0);
      *(_QWORD *)&v17 = L"CreateTime";
      *((_QWORD *)&v17 + 1) = 10LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->CreateTime);
      *(_QWORD *)&v17 = L"UserTime";
      *((_QWORD *)&v17 + 1) = 8LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->UserTime);
      *(_QWORD *)&v17 = L"KernelTime";
      *((_QWORD *)&v17 + 1) = 10LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->KernelTime);
      *(_QWORD *)&v17 = L"BasePriority";
      *((_QWORD *)&v17 + 1) = 12LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(
        (__int64)a2,
        &v19,
        &v18,
        (unsigned int *)&a3->BasePriority);
      *(_QWORD *)&v20 = a3->UniqueProcessId;
      *(_QWORD *)&v17 = L"UniqueProcessId";
      *((_QWORD *)&v17 + 1) = 15LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&v20,
        0);
      *(_QWORD *)&v20 = a3->InheritedFromUniqueProcessId;
      *(_QWORD *)&v17 = L"InheritedFromUniqueProcessId";
      *((_QWORD *)&v17 + 1) = 28LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&v20,
        0);
      *(_QWORD *)&v17 = L"HandleCount";
      *((_QWORD *)&v17 + 1) = 11LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v19,
        &v18,
        &a3->HandleCount,
        0);
      *(_QWORD *)&v17 = L"SessionId";
      *((_QWORD *)&v17 + 1) = 9LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v19,
        &v18,
        &a3->SessionId,
        0);
      *(_QWORD *)&v17 = L"UniqueProcessKey";
      *((_QWORD *)&v17 + 1) = 16LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->UniqueProcessKey,
        0);
      *(_QWORD *)&v17 = L"PeakVirtualSize";
      *((_QWORD *)&v17 + 1) = 15LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->PeakVirtualSize,
        0);
      *(_QWORD *)&v17 = L"VirtualSize";
      *((_QWORD *)&v17 + 1) = 11LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->VirtualSize,
        0);
      *(_QWORD *)&v17 = L"PageFaultCount";
      *((_QWORD *)&v17 + 1) = 14LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v19,
        &v18,
        &a3->PageFaultCount,
        0);
      *(_QWORD *)&v17 = L"PeakWorkingSetSize";
      *((_QWORD *)&v17 + 1) = 18LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->PeakWorkingSetSize,
        0);
      *(_QWORD *)&v17 = L"WorkingSetSize";
      *((_QWORD *)&v17 + 1) = 14LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->WorkingSetSize,
        0);
      *(_QWORD *)&v17 = L"QuotaPeakPagedPoolUsage";
      *((_QWORD *)&v17 + 1) = 23LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->QuotaPeakPagedPoolUsage,
        0);
      *(_QWORD *)&v17 = L"QuotaPagedPoolUsage";
      *((_QWORD *)&v17 + 1) = 19LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->QuotaPagedPoolUsage,
        0);
      *(_QWORD *)&v17 = L"QuotaPeakNonPagedPoolUsage";
      *((_QWORD *)&v17 + 1) = 26LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->QuotaPeakNonPagedPoolUsage,
        0);
      *(_QWORD *)&v17 = L"QuotaNonPagedPoolUsage";
      *((_QWORD *)&v17 + 1) = 22LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->QuotaNonPagedPoolUsage,
        0);
      *(_QWORD *)&v17 = L"PagefileUsage";
      *((_QWORD *)&v17 + 1) = 13LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->PagefileUsage,
        0);
      *(_QWORD *)&v17 = L"PeakPagefileUsage";
      *((_QWORD *)&v17 + 1) = 17LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->PeakPagefileUsage,
        0);
      *(_QWORD *)&v17 = L"PrivatePageCount";
      *((_QWORD *)&v17 + 1) = 16LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->PrivatePageCount,
        0);
      *(_QWORD *)&v17 = L"ReadOperationCount";
      *((_QWORD *)&v17 + 1) = 18LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->ReadOperationCount);
      *(_QWORD *)&v17 = L"WriteOperationCount";
      *((_QWORD *)&v17 + 1) = 19LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->WriteOperationCount);
      *(_QWORD *)&v17 = L"OtherOperationCount";
      *((_QWORD *)&v17 + 1) = 19LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->OtherOperationCount);
      *(_QWORD *)&v17 = L"ReadTransferCount";
      *((_QWORD *)&v17 + 1) = 17LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->ReadTransferCount);
      *(_QWORD *)&v17 = L"WriteTransferCount";
      *((_QWORD *)&v17 + 1) = 18LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->WriteTransferCount);
      *(_QWORD *)&v17 = L"OtherTransferCount";
      *((_QWORD *)&v17 + 1) = 18LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)&a3->OtherTransferCount);
      *(_QWORD *)&v17 = L"DiskCounters.BytesRead";
      *((_QWORD *)&v17 + 1) = 22LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)v9,
        0);
      *(_QWORD *)&v17 = L"DiskCounters.BytesWritten";
      *((_QWORD *)&v17 + 1) = 25LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)v9 + 1,
        0);
      *(_QWORD *)&v17 = L"DiskCounters.FlushOperationCount";
      *((_QWORD *)&v17 + 1) = 32LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)v9 + 4,
        0);
      *(_QWORD *)&v17 = L"DiskCounters.ReadOperationCount";
      *((_QWORD *)&v17 + 1) = 31LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)v9 + 2,
        0);
      *(_QWORD *)&v17 = L"DiskCounters.WriteOperationCount";
      *((_QWORD *)&v17 + 1) = 32LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v19,
        &v18,
        (__int64 *)v9 + 3,
        0);
      LODWORD(v20) = *((_DWORD *)v9 + 12) & 1;
      *(_QWORD *)&v17 = L"HasStrongId";
      *((_QWORD *)&v17 + 1) = 11LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v19,
        &v18,
        (unsigned int *)&v20,
        0);
      LODWORD(v20) = *((_DWORD *)v9 + 12) >> 6;
      *(_QWORD *)&v17 = L"Spare";
      *((_QWORD *)&v17 + 1) = 5LL;
      v18 = v17;
      *(_QWORD *)&v17 = L"info";
      *((_QWORD *)&v17 + 1) = 4LL;
      v19 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v19,
        &v18,
        (unsigned int *)&v20,
        0);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v21);
      *(_QWORD *)&v17 = L"threads";
      *((_QWORD *)&v17 + 1) = 7LL;
      v21 = v17;
      Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)&v18, &v21);
      Threads = a3->Threads;
      if ( *p_NumberOfThreads )
      {
        do
          Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpThreadInfo(
            v15,
            a2,
            (const struct _SYSTEM_EXTENDED_THREAD_INFORMATION *)Threads + v10++);
        while ( v10 < *p_NumberOfThreads );
      }
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v18);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v23);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v24);
}
