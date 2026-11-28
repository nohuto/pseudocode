/*
 * XREFs of ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@@Z @ 0x18025DA50
 * Callers:
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18025F260 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     IsEdpGetContextForProcessPresent @ 0x180012530 (IsEdpGetContextForProcessPresent.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800374E8 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800B6B9C (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ??$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBJ_N@Z @ 0x180235CBC (--$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x180235E18 (--$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV34@_N@Z @ 0x180236270 (--$WriteInfoElement@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnos.c)
 *     ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x1802363D4 (--$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_K_N@Z @ 0x180236530 (--$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180236978 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180237634 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$WriteInfoElement@PEA_W@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBQEA_W_N@Z @ 0x18024E5F4 (--$WriteInfoElement@PEA_W@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x18025EC80 (-DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_S.c)
 *     ?GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x18025F864 (-GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpProcessInfo(
        _QWORD *a1,
        struct Microsoft::Diagnostics::XmlWriterFacade *a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  __int64 v5; // rsi
  unsigned int *v9; // r12
  __int64 v10; // r15
  __int64 v11; // rsi
  _QWORD *v12; // r9
  _QWORD *v13; // rcx
  __int64 v14; // rax
  Microsoft::Diagnostics::GetMemoryInfoActionDef *v15; // rcx
  unsigned int i; // esi
  unsigned int v17; // edi
  __int64 j; // rax
  __int64 *v19; // r9
  __int128 v21; // [rsp+38h] [rbp-A1h] BYREF
  __int128 v22; // [rsp+48h] [rbp-91h] BYREF
  __int128 v23; // [rsp+58h] [rbp-81h] BYREF
  __int128 v24; // [rsp+68h] [rbp-71h] BYREF
  unsigned int v25[4]; // [rsp+78h] [rbp-61h] BYREF
  __int128 v26; // [rsp+88h] [rbp-51h] BYREF
  __int128 v27; // [rsp+98h] [rbp-41h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-31h]
  _BYTE v29[16]; // [rsp+B0h] [rbp-29h] BYREF
  _BYTE v30[16]; // [rsp+C0h] [rbp-19h] BYREF
  _QWORD v31[4]; // [rsp+D0h] [rbp-9h] BYREF

  v28 = -2LL;
  v5 = a4;
  Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName(v31, a3);
  v9 = (unsigned int *)(a3 + 4);
  v10 = 136LL * *(unsigned int *)(a3 + 4) + a3 + 256;
  if ( !a1[15] || (_DWORD)v5 && *(_QWORD *)(a3 + 80) == v5 )
  {
    v11 = -1LL;
    if ( !a1[19] )
      goto LABEL_10;
    v12 = a1 + 17;
    if ( a1[20] >= 8uLL )
      v12 = (_QWORD *)*v12;
    v13 = v31;
    if ( v31[3] >= 8uLL )
      v13 = (_QWORD *)v31[0];
    if ( std::_Traits_find<std::char_traits<wchar_t>>((__int64)v13, v31[2], 0LL, (__int64)v12, a1[19]) != -1 )
    {
LABEL_10:
      *(_QWORD *)&v24 = L"process";
      *((_QWORD *)&v24 + 1) = 7LL;
      v22 = v24;
      Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)v30, &v22);
      *(_QWORD *)&v24 = L"identifyinginfo";
      *((_QWORD *)&v24 + 1) = 15LL;
      v22 = v24;
      Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)&v23, &v22);
      *(_QWORD *)&v24 = L"ImageName";
      *((_QWORD *)&v24 + 1) = 9LL;
      v22 = v24;
      *(_QWORD *)&v24 = L"info";
      *((_QWORD *)&v24 + 1) = 4LL;
      v21 = v24;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>((__int64)a2, &v21, &v22, v31);
      if ( *(_DWORD *)(v10 + 56) )
      {
        v14 = v10 + *(unsigned int *)(v10 + 56);
        *(_QWORD *)&v21 = v14;
        do
          ++v11;
        while ( *(_WORD *)(v14 + 2 * v11) );
        *((_QWORD *)&v21 + 1) = v11;
        *(_QWORD *)&v24 = L"PackageFullName";
        *((_QWORD *)&v24 + 1) = 15LL;
        v22 = v24;
        *(_QWORD *)&v24 = L"info";
        *((_QWORD *)&v24 + 1) = 4LL;
        Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring_view>((__int64)a2, &v24, &v22, &v21);
      }
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v23);
      *(_QWORD *)&v21 = L"performanceinfo";
      *((_QWORD *)&v21 + 1) = 15LL;
      v23 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)&v26, &v23);
      *(_QWORD *)&v21 = L"NumberOfThreads";
      *((_QWORD *)&v21 + 1) = 15LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v22,
        &v23,
        (unsigned int *)(a3 + 4),
        0);
      *(_QWORD *)&v21 = L"WorkingSetPrivateSize";
      *((_QWORD *)&v21 + 1) = 21LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v22, &v23, (__int64 *)(a3 + 8));
      *(_QWORD *)&v21 = L"HardFaultCount";
      *((_QWORD *)&v21 + 1) = 14LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v22,
        &v23,
        (unsigned int *)(a3 + 16),
        0);
      *(_QWORD *)&v21 = L"NumberOfThreadsHighWatermark";
      *((_QWORD *)&v21 + 1) = 28LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v22,
        &v23,
        (unsigned int *)(a3 + 20),
        0);
      *(_QWORD *)&v21 = L"CycleTime";
      *((_QWORD *)&v21 + 1) = 9LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 24),
        0);
      *(_QWORD *)&v21 = L"CreateTime";
      *((_QWORD *)&v21 + 1) = 10LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v22, &v23, (__int64 *)(a3 + 32));
      *(_QWORD *)&v21 = L"UserTime";
      *((_QWORD *)&v21 + 1) = 8LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v22, &v23, (__int64 *)(a3 + 40));
      *(_QWORD *)&v21 = L"KernelTime";
      *((_QWORD *)&v21 + 1) = 10LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v22, &v23, (__int64 *)(a3 + 48));
      *(_QWORD *)&v21 = L"BasePriority";
      *((_QWORD *)&v21 + 1) = 12LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(
        (__int64)a2,
        &v22,
        &v23,
        (unsigned int *)(a3 + 72));
      *(_QWORD *)&v24 = *(_QWORD *)(a3 + 80);
      *(_QWORD *)&v21 = L"UniqueProcessId";
      *((_QWORD *)&v21 + 1) = 15LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)&v24,
        0);
      *(_QWORD *)&v24 = *(_QWORD *)(a3 + 88);
      *(_QWORD *)&v21 = L"InheritedFromUniqueProcessId";
      *((_QWORD *)&v21 + 1) = 28LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)&v24,
        0);
      *(_QWORD *)&v21 = L"HandleCount";
      *((_QWORD *)&v21 + 1) = 11LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v22,
        &v23,
        (unsigned int *)(a3 + 96),
        0);
      *(_QWORD *)&v21 = L"SessionId";
      *((_QWORD *)&v21 + 1) = 9LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v22,
        &v23,
        (unsigned int *)(a3 + 100),
        0);
      *(_QWORD *)&v21 = L"UniqueProcessKey";
      *((_QWORD *)&v21 + 1) = 16LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 104),
        0);
      *(_QWORD *)&v21 = L"PeakVirtualSize";
      *((_QWORD *)&v21 + 1) = 15LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 112),
        0);
      *(_QWORD *)&v21 = L"VirtualSize";
      *((_QWORD *)&v21 + 1) = 11LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 120),
        0);
      *(_QWORD *)&v21 = L"PageFaultCount";
      *((_QWORD *)&v21 + 1) = 14LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        (__int64)a2,
        &v22,
        &v23,
        (unsigned int *)(a3 + 128),
        0);
      *(_QWORD *)&v21 = L"PeakWorkingSetSize";
      *((_QWORD *)&v21 + 1) = 18LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 136),
        0);
      *(_QWORD *)&v21 = L"WorkingSetSize";
      *((_QWORD *)&v21 + 1) = 14LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 144),
        0);
      *(_QWORD *)&v21 = L"QuotaPeakPagedPoolUsage";
      *((_QWORD *)&v21 + 1) = 23LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 152),
        0);
      *(_QWORD *)&v21 = L"QuotaPagedPoolUsage";
      *((_QWORD *)&v21 + 1) = 19LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 160),
        0);
      *(_QWORD *)&v21 = L"QuotaPeakNonPagedPoolUsage";
      *((_QWORD *)&v21 + 1) = 26LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 168),
        0);
      *(_QWORD *)&v21 = L"QuotaNonPagedPoolUsage";
      *((_QWORD *)&v21 + 1) = 22LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 176),
        0);
      *(_QWORD *)&v21 = L"PagefileUsage";
      *((_QWORD *)&v21 + 1) = 13LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 184),
        0);
      *(_QWORD *)&v21 = L"PeakPagefileUsage";
      *((_QWORD *)&v21 + 1) = 17LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 192),
        0);
      *(_QWORD *)&v21 = L"PrivatePageCount";
      *((_QWORD *)&v21 + 1) = 16LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(a3 + 200),
        0);
      *(_QWORD *)&v21 = L"ReadOperationCount";
      *((_QWORD *)&v21 + 1) = 18LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v22, &v23, (__int64 *)(a3 + 208));
      *(_QWORD *)&v21 = L"WriteOperationCount";
      *((_QWORD *)&v21 + 1) = 19LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v22, &v23, (__int64 *)(a3 + 216));
      *(_QWORD *)&v21 = L"OtherOperationCount";
      *((_QWORD *)&v21 + 1) = 19LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v22, &v23, (__int64 *)(a3 + 224));
      *(_QWORD *)&v21 = L"ReadTransferCount";
      *((_QWORD *)&v21 + 1) = 17LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v22, &v23, (__int64 *)(a3 + 232));
      *(_QWORD *)&v21 = L"WriteTransferCount";
      *((_QWORD *)&v21 + 1) = 18LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v22, &v23, (__int64 *)(a3 + 240));
      *(_QWORD *)&v21 = L"OtherTransferCount";
      *((_QWORD *)&v21 + 1) = 18LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v22, &v23, (__int64 *)(a3 + 248));
      *(_QWORD *)&v21 = L"DiskCounters.BytesRead";
      *((_QWORD *)&v21 + 1) = 22LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)v10,
        0);
      *(_QWORD *)&v21 = L"DiskCounters.BytesWritten";
      *((_QWORD *)&v21 + 1) = 25LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(v10 + 8),
        0);
      *(_QWORD *)&v21 = L"DiskCounters.FlushOperationCount";
      *((_QWORD *)&v21 + 1) = 32LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(v10 + 32),
        0);
      *(_QWORD *)&v21 = L"DiskCounters.ReadOperationCount";
      *((_QWORD *)&v21 + 1) = 31LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(v10 + 16),
        0);
      *(_QWORD *)&v21 = L"DiskCounters.WriteOperationCount";
      *((_QWORD *)&v21 + 1) = 32LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        (__int64)a2,
        &v22,
        &v23,
        (__int64 *)(v10 + 24),
        0);
      v25[0] = *(_DWORD *)(v10 + 48) & 1;
      *(_QWORD *)&v21 = L"HasStrongId";
      *((_QWORD *)&v21 + 1) = 11LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a2, &v22, &v23, v25, 0);
      v25[0] = *(_DWORD *)(v10 + 48) >> 6;
      *(_QWORD *)&v21 = L"Spare";
      *((_QWORD *)&v21 + 1) = 5LL;
      v23 = v21;
      *(_QWORD *)&v21 = L"info";
      *((_QWORD *)&v21 + 1) = 4LL;
      v22 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a2, &v22, &v23, v25, 0);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v26);
      *(_QWORD *)&v21 = L"threads";
      *((_QWORD *)&v21 + 1) = 7LL;
      v26 = v21;
      Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)&v23, &v26);
      for ( i = 0; i < *v9; ++i )
        Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpThreadInfo(
          v15,
          a2,
          (const struct _SYSTEM_EXTENDED_THREAD_INFORMATION *)(a3 + 256 + 136LL * i));
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v23);
      if ( IsEdpGetContextForProcessPresent() && a5 )
      {
        *(_QWORD *)&v24 = 0LL;
        if ( (int)EdpGetContextForProcess(*(unsigned int *)(a3 + 80), &v24) >= 0 )
        {
          *(_QWORD *)&v21 = L"edpcontext";
          *((_QWORD *)&v21 + 1) = 10LL;
          v26 = v21;
          Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)v29, &v26);
          *(_QWORD *)&v21 = L"allowedenterpriseids";
          *((_QWORD *)&v21 + 1) = 20LL;
          v26 = v21;
          Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)&v27, &v26);
          v17 = 0;
          for ( j = v24; v17 < *(_DWORD *)(j + 4); ++v17 )
          {
            v19 = (__int64 *)(j + 8 * (v17 + 2LL));
            if ( *v19 )
            {
              *(_QWORD *)&v21 = L"ID";
              *((_QWORD *)&v21 + 1) = 2LL;
              v26 = v21;
              *(_QWORD *)&v22 = L"info";
              *((_QWORD *)&v22 + 1) = 4LL;
              v23 = v22;
              Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<wchar_t *>((__int64)a2, &v23, &v26, v19);
              j = v24;
            }
          }
          Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v27);
          *(_QWORD *)&v22 = L"flags";
          *((_QWORD *)&v22 + 1) = 5LL;
          v27 = v22;
          Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)&v23, &v27);
          v25[0] = *(_DWORD *)v24;
          *(_QWORD *)&v22 = L"Flags";
          *((_QWORD *)&v22 + 1) = 5LL;
          v27 = v22;
          *(_QWORD *)&v22 = L"info";
          *((_QWORD *)&v22 + 1) = 4LL;
          v26 = v22;
          Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a2, &v26, &v27, v25, 1);
          Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v23);
          Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v29);
        }
        if ( (_QWORD)v24 )
          EdpFreeContext();
      }
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v30);
    }
  }
  return std::wstring::_Tidy_deallocate((__int64)v31);
}
