/*
 * XREFs of ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N_KK@Z @ 0x180080FA8
 * Callers:
 *     _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x1800C5BBC (_lambda_a98686c6822a27dc469140eca87238a5_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18007E7DC (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??A?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18007E80C (--A-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$allocato.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x18007FCE0 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18015627C (--A-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        struct _GUID *a2,
        char a3,
        __int64 a4,
        unsigned int a5)
{
  std::_Mutex_base *v9; // rbx
  __int64 v10; // r8
  char *v11; // rax
  __int64 v12; // r8
  char *v13; // rax
  __int64 v14; // r8
  char *v15; // rax
  unsigned int v16; // ecx
  int v17; // edx
  __int64 v18; // rax
  unsigned __int16 *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // ecx
  int v23; // edx

  v9 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
  *((_QWORD *)this + 144) += a4;
  std::_Mutex_base::unlock(v9);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  v11 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::operator[](
          (const void **)this + 39,
          (char *)a2,
          v10);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)v11 + 23, 1u);
  v13 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::operator[](
          (const void **)this + 39,
          (char *)a2,
          v12);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)v13 + 1, a4);
  v15 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::operator[](
          (const void **)this + 39,
          (char *)a2,
          v14);
  v16 = *((_DWORD *)v15 + 4);
  v17 = v16 + a5;
  if ( v16 + a5 < v16 )
    v17 = -1;
  *((_DWORD *)v15 + 4) = v17;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( *((_BYTE *)this + 336) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
    v18 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
            (char *)this + 712,
            a2);
    if ( a3 )
      v19 = (unsigned __int16 *)(v18 + 54);
    else
      v19 = (unsigned __int16 *)(v18 + 56);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v19, 1u);
    v20 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
            (char *)this + 712,
            a2);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(v20 + 8), a4);
    v21 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
            (char *)this + 712,
            a2);
    v22 = *(_DWORD *)(v21 + 16);
    v23 = v22 + a5;
    if ( v22 + a5 < v22 )
      v23 = -1;
    *(_DWORD *)(v21 + 16) = v23;
    std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  }
}
