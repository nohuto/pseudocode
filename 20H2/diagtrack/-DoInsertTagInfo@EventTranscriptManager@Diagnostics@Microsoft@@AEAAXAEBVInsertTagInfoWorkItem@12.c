/*
 * XREFs of ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18025B974
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800693A4 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800385D4 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180053100 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800A065C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800A065C.c)
 *     ??0?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18012FE38 (--0-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x18025A758 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        const struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *a2)
{
  int v4; // edi
  int v5; // r14d
  __int64 ***v6; // rdx
  _QWORD *v7; // r15
  bool v8; // bl
  _QWORD *v9; // rdi
  __int64 v10; // rax
  int v11; // eax
  int v12[4]; // [rsp+30h] [rbp-40h] BYREF
  int v13[4]; // [rsp+40h] [rbp-30h] BYREF
  int v14[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  v6 = (__int64 ***)((char *)a2 + 16);
  if ( v6[1] )
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions(this, v6);
  v7 = (_QWORD *)((char *)a2 + 32);
  std::vector<std::pair<unsigned long,unsigned long>>::vector<std::pair<unsigned long,unsigned long>>(
    v14,
    (_QWORD *)a2 + 4);
  v8 = *(_QWORD *)v14 != *(_QWORD *)&v14[2];
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)v14);
  if ( v8 )
  {
    std::vector<std::pair<unsigned long,unsigned long>>::vector<std::pair<unsigned long,unsigned long>>(v14, v7);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(this, (unsigned int **)v14);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)v14);
  }
  if ( v4 >= 0 && v5 >= 0 )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688));
    v9 = (_QWORD *)((char *)this + 1768);
    std::wstring::operator=((char *)this + 1768, (char *)this + 1800);
    v10 = *((_QWORD *)this + 223);
    if ( *((_QWORD *)this + 224) >= 8uLL )
      v9 = (_QWORD *)*v9;
    *(_QWORD *)v12 = v9;
    *(_QWORD *)&v12[2] = v10;
    *(_OWORD *)v13 = *(_OWORD *)&off_1802E1740;
    *(_OWORD *)v14 = *(_OWORD *)&off_1802E17B0;
    v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
            HKEY_LOCAL_MACHINE,
            (__int64)v14,
            (__m128i *)v13,
            (__int64)v12,
            0);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6BD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v11);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688));
  }
}
