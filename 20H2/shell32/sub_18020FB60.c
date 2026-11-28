/*
 * XREFs of sub_18020FB60 @ 0x18020FB60
 * Callers:
 *     sub_1800056E0 @ 0x1800056E0 (sub_1800056E0.c)
 *     sub_18020ECBC @ 0x18020ECBC (sub_18020ECBC.c)
 *     sub_18020EF9C @ 0x18020EF9C (sub_18020EF9C.c)
 *     sub_1802158D0 @ 0x1802158D0 (sub_1802158D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020FB60(__int64 a1)
{
  HRESULT result; // eax
  void *v3; // rdx

  if ( *(int *)(a1 + 8) >= 0 )
  {
    *(_DWORD *)(a1 + 8) = -2147467259;
    result = CoDisableCallCancellation(0LL);
    v3 = *(void **)(a1 + 16);
    if ( v3 )
    {
      result = DeleteTimerQueueTimer(0LL, v3, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  return result;
}
