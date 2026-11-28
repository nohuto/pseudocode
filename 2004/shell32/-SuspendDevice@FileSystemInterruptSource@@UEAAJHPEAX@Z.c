/*
 * XREFs of ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x18027F6F0
 * Callers:
 *     ?SuspendDevice@FileSystemInterruptSource@@WBA@EAAJHPEAX@Z @ 0x18012F0F0 (-SuspendDevice@FileSystemInterruptSource@@WBA@EAAJHPEAX@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@WBI@EAAJHPEAX@Z @ 0x18012F100 (-SuspendDevice@FileSystemInterruptSource@@WBI@EAAJHPEAX@Z.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180095720 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x18027F0AC (-ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x18027F398 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 */

__int64 __fastcall FileSystemInterruptSource::SuspendDevice(FileSystemInterruptSource *this, int a2, void *a3)
{
  unsigned int v4; // edi
  void *v5; // rax

  v4 = 1;
  if ( !a3 )
  {
    FileSystemInterruptSource::ReleasePnPNotification((FileSystemInterruptSource *)((char *)this - 8));
    return v4;
  }
  if ( a2 )
  {
    v5 = (void *)*((_QWORD *)this + 18);
    if ( v5 == a3 )
    {
      *((_QWORD *)this + 19) = v5;
      FileSystemInterruptSource::Suspend((__int64)this, 1);
      FileSystemInterruptSource::ResetSource((FileSystemInterruptSource *)((char *)this - 8), 0);
      FileSystemInterruptSource::ReleasePnPNotification((FileSystemInterruptSource *)((char *)this - 8));
      return 0;
    }
  }
  else if ( *((void **)this + 19) == a3 )
  {
    *((_QWORD *)this + 19) = 0LL;
    FileSystemInterruptSource::Suspend((__int64)this, 0);
    return 0;
  }
  return v4;
}
