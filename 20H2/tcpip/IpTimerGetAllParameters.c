/*
 * XREFs of IpTimerGetAllParameters @ 0x1C0167EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpTimerGetAllParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // r9d
  __int64 v3; // r8

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
  }
  else if ( *(_DWORD *)(a1 + 64) >= 0x13Cu )
  {
    v3 = *(_QWORD *)(a1 + 56);
    *(_OWORD *)v3 = unk_1C02003D8;
    *(_OWORD *)(v3 + 16) = *((_OWORD *)&unk_1C02003D8 + 1);
    *(_OWORD *)(v3 + 32) = *((_OWORD *)&unk_1C02003D8 + 2);
    *(_OWORD *)(v3 + 48) = *((_OWORD *)&unk_1C02003D8 + 3);
    *(_OWORD *)(v3 + 64) = *((_OWORD *)&unk_1C02003D8 + 4);
    *(_OWORD *)(v3 + 80) = *((_OWORD *)&unk_1C02003D8 + 5);
    *(_OWORD *)(v3 + 96) = *((_OWORD *)&unk_1C02003D8 + 6);
    *(_OWORD *)(v3 + 112) = *((_OWORD *)&unk_1C02003D8 + 7);
    *(_OWORD *)(v3 + 128) = *((_OWORD *)&unk_1C02003D8 + 8);
    *(_QWORD *)(v3 + 144) = *((_QWORD *)&unk_1C02003D8 + 18);
    *(_OWORD *)(v3 + 152) = unk_1C01FA968;
    *(_OWORD *)(v3 + 168) = *((_OWORD *)&unk_1C01FA968 + 1);
    *(_OWORD *)(v3 + 184) = *((_OWORD *)&unk_1C01FA968 + 2);
    *(_OWORD *)(v3 + 200) = *((_OWORD *)&unk_1C01FA968 + 3);
    *(_OWORD *)(v3 + 216) = *((_OWORD *)&unk_1C01FA968 + 4);
    *(_OWORD *)(v3 + 232) = *((_OWORD *)&unk_1C01FA968 + 5);
    *(_OWORD *)(v3 + 248) = *((_OWORD *)&unk_1C01FA968 + 6);
    *(_OWORD *)(v3 + 264) = *((_OWORD *)&unk_1C01FA968 + 7);
    *(_OWORD *)(v3 + 280) = *((_OWORD *)&unk_1C01FA968 + 8);
    *(_QWORD *)(v3 + 296) = *((_QWORD *)&unk_1C01FA968 + 18);
    *(_DWORD *)(v3 + 304) = IppTimerExpirations;
    *(_DWORD *)(v3 + 308) = IppTimerSpuriousExpirations;
    *(_DWORD *)(v3 + 312) = IppTimerForcedRescheduleEpisodes;
  }
  return v2;
}
