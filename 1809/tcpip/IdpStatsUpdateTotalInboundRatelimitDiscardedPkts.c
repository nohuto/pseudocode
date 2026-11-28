/*
 * XREFs of IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x1C019FDCC
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01A05F8 (IdpQosUpdateStatisticsForFlow.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall IdpStatsUpdateTotalInboundRatelimitDiscardedPkts(int a1, int a2, unsigned __int64 a3)
{
  int v4; // ecx
  int v5; // ecx
  unsigned __int64 v6; // r8
  signed __int64 result; // rax
  volatile signed __int64 *v8; // rcx

  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = -(__int64)a3;
        if ( v5 == 1 )
        {
          result = _InterlockedExchangeAdd64(&qword_1C0202920, a3);
          _InterlockedExchangeAdd64(&qword_1C0202918, v6);
        }
        else
        {
          result = _InterlockedExchangeAdd64(&qword_1C0202938, a3);
          _InterlockedExchangeAdd64(&qword_1C0202930, v6);
        }
      }
      else
      {
        result = _InterlockedExchangeAdd64(&qword_1C0202910, a3);
        _InterlockedExchangeAdd64(&qword_1C0202908, -(__int64)a3);
      }
    }
    else
    {
      result = _InterlockedExchangeAdd64(&qword_1C02028F8, a3);
      _InterlockedExchangeAdd64(&qword_1C02028F0, -(__int64)a3);
    }
  }
  else
  {
    v8 = (volatile signed __int64 *)&unk_1C02028E0;
    if ( !a2 )
      v8 = (volatile signed __int64 *)&unk_1C02028D8;
    result = _InterlockedExchangeAdd64(v8, a3);
    _InterlockedExchangeAdd64(&qword_1C02028D0, -(__int64)a3);
  }
  return result;
}
