/*
 * XREFs of ??_GUdpFileMapping@CHX_MTF_DS@@UEAAPEAXI@Z @ 0x18025C750
 * Callers:
 *     <none>
 * Callees:
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x18025C798 (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
CHX_MTF_DS::UdpFileMapping *__fastcall CHX_MTF_DS::UdpFileMapping::`scalar deleting destructor'(
        CHX_MTF_DS::UdpFileMapping *this,
        char a2)
{
  *(_QWORD *)this = &CHX_MTF_DS::UdpFileMapping::`vftable';
  CHX_MTF_DS::UdpFileMapping::Dispose(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
