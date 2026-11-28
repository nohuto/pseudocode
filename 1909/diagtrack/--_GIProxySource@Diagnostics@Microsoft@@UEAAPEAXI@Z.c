/*
 * XREFs of ??_GIProxySource@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180078A20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IProxySource *__fastcall Microsoft::Diagnostics::IProxySource::`scalar deleting destructor'(
        Microsoft::Diagnostics::IProxySource *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IProxySource::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
