/*
 * XREFs of HidpUnregisterSleepstudyBlockerReasons @ 0x1C0018BBC
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D390 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpRemoveDevice @ 0x1C0036108 (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpUnregisterSleepstudyBlockerReasons(_QWORD *a1)
{
  __int64 result; // rax

  if ( a1[256] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[256] = 0LL;
  }
  if ( a1[257] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[257] = 0LL;
  }
  if ( a1[258] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[258] = 0LL;
  }
  if ( a1[259] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[259] = 0LL;
  }
  if ( a1[260] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[260] = 0LL;
  }
  return result;
}
