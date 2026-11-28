/*
 * XREFs of ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x1802094B0
 * Callers:
 *     ?SuspendDevice@FileSystemInterruptSource@@W7EAAJHPEAX@Z @ 0x1800EF880 (-SuspendDevice@FileSystemInterruptSource@@W7EAAJHPEAX@Z.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x18002CC70 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800DA534 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x180208F70 (-ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ.c)
 */

__int64 __fastcall FileSystemInterruptSource::SuspendDevice(FileSystemInterruptSource *this, int a2, void *a3)
{
  unsigned int v4; // edi
  void *v5; // rax

  v4 = 1;
  if ( !a3 )
  {
    FileSystemInterruptSource::ReleasePnPNotification(this);
    return v4;
  }
  if ( a2 )
  {
    v5 = (void *)*((_QWORD *)this + 14);
    if ( v5 == a3 )
    {
      *((_QWORD *)this + 15) = v5;
      FileSystemInterruptSource::Suspend((__int64)this, 1);
      FileSystemInterruptSource::ResetSource(this, 0);
      FileSystemInterruptSource::ReleasePnPNotification(this);
      return 0;
    }
  }
  else if ( *((void **)this + 15) == a3 )
  {
    *((_QWORD *)this + 15) = 0LL;
    FileSystemInterruptSource::Suspend((__int64)this, 0);
    return 0;
  }
  return v4;
}
