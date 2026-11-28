/*
 * XREFs of HidpUnregisterSleepstudyBlockerReasons @ 0x1C0016734
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C0009840 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpRemoveDevice @ 0x1C0033520 (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpUnregisterSleepstudyBlockerReasons(_QWORD *a1)
{
  __int64 result; // rax

  if ( a1[242] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[242] = 0LL;
  }
  if ( a1[243] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[243] = 0LL;
  }
  if ( a1[244] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[244] = 0LL;
  }
  if ( a1[245] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[245] = 0LL;
  }
  if ( a1[246] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[246] = 0LL;
  }
  return result;
}
