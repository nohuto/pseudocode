/*
 * XREFs of ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x1802571AC
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x18005C4F0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     wil::details::lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___::_lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___ @ 0x180256928 (wil--details--lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___--_lambda_call__lambda_85f9.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x180257D30 (-OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180038830 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ??$OplockSuspension@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z @ 0x1802566E0 (--$OplockSuspension@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z.c)
 *     ?OplockQuit@ChangeNotifyTelemetry@@SAXXZ @ 0x180257E04 (-OplockQuit@ChangeNotifyTelemetry@@SAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::CheckResetAttempts(FileSystemInterruptSource *this)
{
  if ( (unsigned __int64)(*((_QWORD *)this + 24) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( *((_DWORD *)this + 44) >= 3u )
    {
      ChangeNotifyTelemetry::OplockQuit();
      *((_DWORD *)this + 18) = 1;
      FileSystemInterruptSource::ReleasePnPNotification(this);
    }
    else
    {
      FileSystemInterruptSource::Suspend((__int64)this + 8, 5);
      ChangeNotifyTelemetry::OplockSuspension<unsigned long &>((int *)this + 42);
      ++*((_DWORD *)this + 44);
    }
  }
  else
  {
    *((_DWORD *)this + 44) = 0;
  }
}
