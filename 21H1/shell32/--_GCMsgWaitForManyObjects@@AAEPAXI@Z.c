/*
 * XREFs of ??_GCMsgWaitForManyObjects@@AAEPAXI@Z @ 0x69AB2E94
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AAEXXZ @ 0x69935810 (-_MessagePump@CChangeNotify@@AAEXXZ.c)
 * Callees:
 *     ??1CMsgWaitForManyObjects@@AAE@XZ @ 0x69AB2C9F (--1CMsgWaitForManyObjects@@AAE@XZ.c)
 */

CMsgWaitForManyObjects *__thiscall CMsgWaitForManyObjects::`scalar deleting destructor'(
        CMsgWaitForManyObjects *this,
        unsigned int a2)
{
  HANDLE ProcessHeap; // eax

  CMsgWaitForManyObjects::~CMsgWaitForManyObjects(this);
  if ( this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
