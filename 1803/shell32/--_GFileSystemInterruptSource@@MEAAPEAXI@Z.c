/*
 * XREFs of ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x18002D9E0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySou.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x18002E2C0 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18014D3DC (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x18002D8B0 (--1FileSystemInterruptSource@@MEAA@XZ.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::`scalar deleting destructor'(
        FileSystemInterruptSource *this,
        char a2)
{
  HANDLE ProcessHeap; // rax

  FileSystemInterruptSource::~FileSystemInterruptSource(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
