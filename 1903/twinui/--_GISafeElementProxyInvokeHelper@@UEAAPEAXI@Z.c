/*
 * XREFs of ??_GISafeElementProxyInvokeHelper@@UEAAPEAXI@Z @ 0x18037A260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ICommandInvoker *__fastcall ISafeElementProxyInvokeHelper::`scalar deleting destructor'(ICommandInvoker *this, char a2)
{
  this->__vftable = (ICommandInvoker_vtbl *)ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
