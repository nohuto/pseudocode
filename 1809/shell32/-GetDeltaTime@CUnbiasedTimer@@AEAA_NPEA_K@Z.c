/*
 * XREFs of ?GetDeltaTime@CUnbiasedTimer@@AEAA_NPEA_K@Z @ 0x1802CD478
 * Callers:
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x1802D7BE8 (-_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CUnbiasedTimer::GetDeltaTime(ULONGLONG *this, unsigned __int64 *a2)
{
  char v2; // bl
  ULONGLONG v5; // rcx

  v2 = 0;
  if ( a2 )
  {
    if ( QueryUnbiasedInterruptTime(this + 1) && *this && (v5 = this[1], v5 >= *this) )
    {
      v2 = 1;
      *a2 = (v5 - *this) / 0x2710;
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return v2;
}
