/*
 * XREFs of ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180043E2C
 * Callers:
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180043AA4 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x18005E624 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006F3A0 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 *     ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180181BE0 (-WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801D8D00 (-ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAPEBDXZ @ 0x18000D788 (-c_str@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAPEBDXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(const WCHAR *a1, __int64 a2)
{
  unsigned int LastError; // edi
  char *FileW; // rbx
  const char *v5; // r9
  __int64 v6; // rdx
  _QWORD *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD NumberOfBytesWritten; // [rsp+60h] [rbp+18h] BYREF

  LastError = 0;
  NumberOfBytesWritten = 0;
  FileW = (char *)CreateFileW(a1, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v6 = 382LL;
LABEL_6:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  v5);
    goto LABEL_7;
  }
  if ( *(_QWORD *)(a2 + 16) )
  {
    v7 = std::string::c_str((_QWORD *)a2);
    if ( !WriteFile(FileW, v7, *(_DWORD *)(a2 + 16), &NumberOfBytesWritten, 0LL) )
    {
      v6 = 386LL;
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  return LastError;
}
