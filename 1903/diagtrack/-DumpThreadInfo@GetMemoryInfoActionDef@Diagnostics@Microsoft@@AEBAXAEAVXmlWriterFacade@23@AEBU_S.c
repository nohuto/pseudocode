/*
 * XREFs of ?DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x18025EC80
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@@Z @ 0x18025DA50 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 * Callees:
 *     ??$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBJ_N@Z @ 0x180235CBC (--$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x180235E18 (--$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x1802363D4 (--$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_K_N@Z @ 0x180236530 (--$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180236978 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180237634 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpThreadInfo(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        struct Microsoft::Diagnostics::XmlWriterFacade *a2,
        struct _SYSTEM_EXTENDED_THREAD_INFORMATION *a3)
{
  __int128 v5; // [rsp+40h] [rbp-30h] BYREF
  __int128 v6; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v7[16]; // [rsp+60h] [rbp-10h] BYREF
  Microsoft::Diagnostics::GetMemoryInfoActionDef *StartAddress; // [rsp+A0h] [rbp+30h] BYREF

  StartAddress = this;
  *(_QWORD *)&v5 = L"thread";
  *((_QWORD *)&v5 + 1) = 6LL;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a2, (__int64)v7, &v5);
  *(_QWORD *)&v5 = L"KernelTime";
  *((_QWORD *)&v5 + 1) = 10LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a2, &v5, &v6, (__int64 *)a3);
  *(_QWORD *)&v5 = L"UserTime";
  *((_QWORD *)&v5 + 1) = 8LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&a3->ThreadInfo.UserTime);
  *(_QWORD *)&v5 = L"CreateTime";
  *((_QWORD *)&v5 + 1) = 10LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&a3->ThreadInfo.CreateTime);
  *(_QWORD *)&v5 = L"WaitTime";
  *((_QWORD *)&v5 + 1) = 8LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a2,
    &v5,
    &v6,
    &a3->ThreadInfo.WaitTime,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->ThreadInfo.StartAddress;
  *(_QWORD *)&v5 = L"WaitTime";
  *((_QWORD *)&v5 + 1) = 8LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->ThreadInfo.ClientId.UniqueProcess;
  *(_QWORD *)&v5 = L"ClientId.UniqueProcess";
  *((_QWORD *)&v5 + 1) = 22LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->ThreadInfo.ClientId.UniqueThread;
  *(_QWORD *)&v5 = L"ClientId.UniqueThread";
  *((_QWORD *)&v5 + 1) = 21LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    0);
  *(_QWORD *)&v5 = L"Priority";
  *((_QWORD *)&v5 + 1) = 8LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(
    (__int64)a2,
    &v5,
    &v6,
    (unsigned int *)&a3->ThreadInfo.Priority);
  *(_QWORD *)&v5 = L"BasePriority";
  *((_QWORD *)&v5 + 1) = 12LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(
    (__int64)a2,
    &v5,
    &v6,
    (unsigned int *)&a3->ThreadInfo.BasePriority);
  *(_QWORD *)&v5 = L"ContextSwitches";
  *((_QWORD *)&v5 + 1) = 15LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(
    (__int64)a2,
    &v5,
    &v6,
    (unsigned int *)&a3->ThreadInfo.BasePriority);
  *(_QWORD *)&v5 = L"ThreadState";
  *((_QWORD *)&v5 + 1) = 11LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a2,
    &v5,
    &v6,
    (unsigned int *)&a3->ThreadInfo.ThreadState,
    0);
  *(_QWORD *)&v5 = L"WaitReason";
  *((_QWORD *)&v5 + 1) = 10LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a2,
    &v5,
    &v6,
    (unsigned int *)&a3->ThreadInfo.WaitReason,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->StackBase;
  *(_QWORD *)&v5 = L"StackBase";
  *((_QWORD *)&v5 + 1) = 9LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->StackLimit;
  *(_QWORD *)&v5 = L"StackLimit";
  *((_QWORD *)&v5 + 1) = 10LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->Win32StartAddress;
  *(_QWORD *)&v5 = L"Win32StartAddress";
  *((_QWORD *)&v5 + 1) = 17LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->TebBase;
  *(_QWORD *)&v5 = L"TebBase";
  *((_QWORD *)&v5 + 1) = 7LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&StartAddress,
    1);
  *(_QWORD *)&v5 = L"Reserved2";
  *((_QWORD *)&v5 + 1) = 9LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&a3->Reserved2,
    0);
  *(_QWORD *)&v5 = L"Reserved3";
  *((_QWORD *)&v5 + 1) = 9LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&a3->Reserved3,
    0);
  *(_QWORD *)&v5 = L"Reserved4";
  *((_QWORD *)&v5 + 1) = 9LL;
  v6 = v5;
  *(_QWORD *)&v5 = L"info";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    &v5,
    &v6,
    (__int64 *)&a3->Reserved4,
    0);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v7);
}
