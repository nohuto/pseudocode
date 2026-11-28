/*
 * XREFs of ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x180196BCC
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x180072E98 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z @ 0x18015B330 (-SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z.c)
 *     ?SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z @ 0x18015B348 (-SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z.c)
 * Callees:
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x180197E44 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?_ScalePrecompute@utl@@YAXIIPEA_KPEAE@Z @ 0x180197E74 (-_ScalePrecompute@utl@@YAXIIPEA_KPEAE@Z.c)
 */

bool __fastcall JsonEventReaderBase::EnableRawTimestamp(JsonEventReaderBase *this, __int64 *a2, utl **a3, utl **a4)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v10; // r8
  unsigned __int8 *v11; // rdx
  int v13; // edi
  unsigned int v14; // edi
  unsigned int v16[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp+10h] BYREF

  v6 = *a2;
  v7 = 0LL;
  if ( v6 > 0 )
  {
    v10 = 10000000LL;
    if ( v6 == 10000000 && *a3 == *a4 )
    {
      *((_QWORD *)this + 1) = 10000000LL;
      *((_QWORD *)this + 3) = 1LL;
      *((_WORD *)this + 16) = 0;
    }
    else
    {
      if ( v6 == *((_QWORD *)this + 1) )
      {
        LOBYTE(v10) = *((_BYTE *)this + 32);
        v11 = (unsigned __int8 *)*((_QWORD *)this + 3);
      }
      else
      {
        if ( !_BitScanReverse((unsigned int *)&v13, HIDWORD(v6)) )
          v14 = 0;
        else
          v14 = v13 + 1;
        utl::_ScalePrecompute((utl *)v14, v6 >> v14, (unsigned int)v16, &v17, *(unsigned __int8 **)v16);
        v11 = *(unsigned __int8 **)v16;
        LOBYTE(v10) = v17 + v14;
        *((_QWORD *)this + 1) = *a2;
        *((_QWORD *)this + 3) = v11;
        *((_BYTE *)this + 32) = v10;
      }
      v7 = (unsigned __int64)*a4 - utl::_ScaleCompute(*a3, (unsigned __int64)v11, v10, (unsigned __int8)a4);
      *((_BYTE *)this + 33) = 1;
    }
    *((_QWORD *)this + 2) = v7;
    LOBYTE(v7) = 1;
  }
  return v7;
}
