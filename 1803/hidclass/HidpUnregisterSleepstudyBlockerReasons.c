/*
 * XREFs of HidpUnregisterSleepstudyBlockerReasons @ 0x1C000D0F4
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000CE3C (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpRemoveDevice @ 0x1C002AD28 (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpUnregisterSleepstudyBlockerReasons(_QWORD *a1)
{
  __int64 result; // rax

  if ( a1[236] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[236] = 0LL;
  }
  if ( a1[237] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[237] = 0LL;
  }
  if ( a1[238] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[238] = 0LL;
  }
  if ( a1[239] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[239] = 0LL;
  }
  if ( a1[240] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[240] = 0LL;
  }
  return result;
}
