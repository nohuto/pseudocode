/*
 * XREFs of ??_G?$EventInvocationContext@$00@details@wil@@UEAAPEAXI@Z @ 0x1802C9560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$EventInvocationContext@$00@details@wil@@UEAA@XZ @ 0x1802C81AC (--1-$EventInvocationContext@$00@details@wil@@UEAA@XZ.c)
 */

wil::details::EventInvocationContext<1> *__fastcall wil::details::EventInvocationContext<1>::`scalar deleting destructor'(
        wil::details::EventInvocationContext<1> *this,
        char a2)
{
  wil::details::EventInvocationContext<1>::~EventInvocationContext<1>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
