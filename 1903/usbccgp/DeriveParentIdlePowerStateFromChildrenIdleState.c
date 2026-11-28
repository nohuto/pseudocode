/*
 * XREFs of DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C00154D4
 * Callers:
 *     ParentIdleNotificationCallback @ 0x1C000A320 (ParentIdleNotificationCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall DeriveParentIdlePowerStateFromChildrenIdleState(_QWORD *a1)
{
  _DWORD *v1; // rdx
  __int64 v2; // rdi
  int i; // ebx
  int v5; // ecx

  v1 = (_DWORD *)a1[16];
  v2 = 0LL;
  for ( i = 4; (unsigned int)v2 < *v1; i = v5 )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v2 + 2] + 64LL) + 24LL);
    if ( v5 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v1) = 4;
        WPP_RECORDER_SF_q(a1[171], (_DWORD)v1, 7, 69, (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids, a1[4]);
        v1 = (_DWORD *)a1[16];
      }
      v5 = 3;
    }
    if ( v5 >= i )
      v5 = i;
    v2 = (unsigned int)(v2 + 1);
  }
  return (unsigned int)i;
}
