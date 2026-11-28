/*
 * XREFs of CheckAndRecoverFromStopS0IdleLeak @ 0x1C001FCF0
 * Callers:
 *     HidpPdoPnp @ 0x1C0031DC0 (HidpPdoPnp.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008330 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qdql @ 0x1C0020548 (WPP_RECORDER_SF_qdql_ea_1C0020548.c)
 */

__int64 __fastcall CheckAndRecoverFromStopS0IdleLeak(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 264);
  if ( (_DWORD)result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdql(*(_QWORD *)(a1 + 672), *(_QWORD *)(a2 + 64), a3, a4);
      result = *(unsigned int *)(a2 + 264);
    }
    if ( (int)result > 0 )
    {
      do
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 264));
        result = HidpFdoReleasePoFxPowerReferenceWithTag(a1, 16, 0);
      }
      while ( *(int *)(a2 + 264) > 0 );
    }
  }
  return result;
}
