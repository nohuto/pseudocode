/*
 * XREFs of ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802D8A60
 * Callers:
 *     ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802D8920 (-IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqualNoLock(
        CImmersiveProxyMonitor *this,
        IImmersiveMonitor *pMonitor,
        int *pfEqual)
{
  unsigned int v4; // ebx
  unsigned int (__fastcall *AddRef)(IUnknown *); // rdx

  v4 = 0;
  AddRef = this->AddRef;
  if ( AddRef )
    return (*(unsigned int (__fastcall **)(_QWORD, IImmersiveMonitor *))(**((_QWORD **)AddRef + 2) + 184LL))(
             *((_QWORD *)AddRef + 2),
             pMonitor);
  else
    *pfEqual = SHIsSameObject(pMonitor, (CImmersiveProxyMonitor *)((char *)this - 72));
  return v4;
}
