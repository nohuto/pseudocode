/*
 * XREFs of GetClientTimeZoneInformation @ 0x1801057A4
 * Callers:
 *     GetTimeZoneInformation @ 0x180013380 (GetTimeZoneInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetClientTimeZoneInformation(__int64 a1)
{
  int v1; // r10d
  unsigned int v2; // r11d
  __int64 v3; // r9
  __int64 v4; // rdx

  while ( 1 )
  {
    v1 = *(_DWORD *)(BaseStaticServerData + 2512);
    v2 = *(_DWORD *)(BaseStaticServerData + 2504);
    v3 = BaseStaticServerData;
    v4 = BaseStaticServerData + 2060;
    *(_OWORD *)a1 = *(_OWORD *)(BaseStaticServerData + 2060);
    *(_OWORD *)(a1 + 16) = *(_OWORD *)(v4 + 16);
    *(_OWORD *)(a1 + 32) = *(_OWORD *)(v4 + 32);
    *(_OWORD *)(a1 + 48) = *(_OWORD *)(v4 + 48);
    *(_OWORD *)(a1 + 64) = *(_OWORD *)(v4 + 64);
    *(_OWORD *)(a1 + 80) = *(_OWORD *)(v4 + 80);
    *(_OWORD *)(a1 + 96) = *(_OWORD *)(v4 + 96);
    *(_OWORD *)(a1 + 112) = *(_OWORD *)(v4 + 112);
    *(_OWORD *)(a1 + 128) = *(_OWORD *)(v4 + 128);
    *(_OWORD *)(a1 + 144) = *(_OWORD *)(v4 + 144);
    *(_QWORD *)(a1 + 160) = *(_QWORD *)(v4 + 160);
    *(_DWORD *)(a1 + 168) = *(_DWORD *)(v4 + 168);
    if ( *(_DWORD *)(v3 + 2512) == v1 && v1 >= 0 )
      break;
    _mm_pause();
  }
  return v2;
}
