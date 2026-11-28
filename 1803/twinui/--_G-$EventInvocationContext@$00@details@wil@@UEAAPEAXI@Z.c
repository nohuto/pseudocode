/*
 * XREFs of ??_G?$EventInvocationContext@$00@details@wil@@UEAAPEAXI@Z @ 0x18023E370
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$EventInvocationContext@$00@details@wil@@UEAA@XZ @ 0x18023D464 (--1-$EventInvocationContext@$00@details@wil@@UEAA@XZ.c)
 */

void *__fastcall wil::details::EventInvocationContext<1>::`scalar deleting destructor'(void *a1, char a2)
{
  wil::details::EventInvocationContext<1>::~EventInvocationContext<1>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
