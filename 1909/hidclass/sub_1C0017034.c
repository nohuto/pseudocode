/*
 * XREFs of sub_1C0017034 @ 0x1C0017034
 * Callers:
 *     sub_1C000E0A0 @ 0x1C000E0A0 (sub_1C000E0A0.c)
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0017034(_QWORD *a1)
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
