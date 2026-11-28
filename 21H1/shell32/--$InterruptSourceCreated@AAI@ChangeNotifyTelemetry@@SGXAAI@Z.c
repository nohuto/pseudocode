/*
 * XREFs of ??$InterruptSourceCreated@AAI@ChangeNotifyTelemetry@@SGXAAI@Z @ 0x6991230F
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6991226D (-_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct FileExplorerLogging *__thiscall ChangeNotifyTelemetry::InterruptSourceCreated<unsigned int &>(_DWORD *this)
{
  struct FileExplorerLogging *result; // eax
  int v3; // edx
  _DWORD v4[2]; // [esp+8h] [ebp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [esp+10h] [ebp-48h] BYREF
  _DWORD v6[13]; // [esp+20h] [ebp-38h] BYREF

  result = FileExplorerLogging::Instance();
  v3 = *((_DWORD *)result + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4[0] = *this;
    v6[8] = v4;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v6[0] = *(_DWORD *)(v3 + 4);
    v6[9] = 0;
    v6[10] = 4;
    v6[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v6[1] = 0;
    v6[2] = *(unsigned __int16 *)v6[0];
    v6[3] = 2;
    v6[4] = byte_6986C39D;
    v6[5] = 0;
    v6[6] = 37;
    v6[7] = 1;
    v4[1] = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    return (struct FileExplorerLogging *)EtwEventWriteTransfer(
                                           *(_QWORD *)(v3 + 24),
                                           &EventDescriptor,
                                           0,
                                           0,
                                           3u,
                                           (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return result;
}
