/*
 * XREFs of IPSecTranslateUserModeFlags @ 0x1C02411A0
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C019C1D4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTranslateUserModeFlags(__int64 a1, int a2, __int64 a3)
{
  int v3; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 40);
  if ( (v3 & 1) != 0 )
  {
    *(_DWORD *)(a3 + 504) |= 0x4400u;
  }
  else if ( (v3 & 2) != 0 )
  {
    *(_DWORD *)(a3 + 504) |= 0x5000u;
  }
  v6 = *(_DWORD *)(a3 + 504);
  if ( (v6 & 0x4000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x1000) != 0 )
      v6 |= 0x2000u;
    else
      v6 |= 0x800u;
    *(_DWORD *)(a3 + 504) = v6;
  }
  v7 = *(_DWORD *)(a1 + 44);
  if ( (v7 & 1) != 0 )
  {
    v6 |= 0x100u;
    *(_DWORD *)(a3 + 504) = v6;
    v7 = *(_DWORD *)(a1 + 44);
  }
  if ( (v7 & 2) != 0 )
  {
    v6 |= 0x40000000u;
    *(_DWORD *)(a3 + 504) = v6;
    v7 = *(_DWORD *)(a1 + 44);
  }
  if ( (v7 & 4) != 0 )
    *(_DWORD *)(a3 + 508) |= 0x80u;
  v8 = *(_DWORD *)(a1 + 40);
  if ( (v8 & 8) != 0 )
  {
    v6 |= 0x8000u;
    *(_DWORD *)(a3 + 504) = v6;
    v8 = *(_DWORD *)(a1 + 40);
  }
  if ( (v8 & 0x10) != 0 )
  {
    v6 |= 0x10000u;
    *(_DWORD *)(a3 + 504) = v6;
    v8 = *(_DWORD *)(a1 + 40);
  }
  if ( (v8 & 0x20) != 0 )
  {
    v6 |= 0x40000u;
    *(_DWORD *)(a3 + 504) = v6;
    v8 = *(_DWORD *)(a1 + 40);
  }
  if ( (v8 & 0x40) != 0 )
  {
    v6 |= 0x80000u;
    *(_DWORD *)(a3 + 504) = v6;
    v8 = *(_DWORD *)(a1 + 40);
  }
  v9 = v6;
  v10 = v6 & 0xFFEFFFFF;
  v11 = v9 | 0x100000;
  if ( (v8 & 0x80u) == 0 )
    v10 = v11;
  *(_DWORD *)(a3 + 504) = v10;
  v12 = *(_DWORD *)(a1 + 40);
  if ( (v12 & 0x200) != 0 )
  {
    v10 |= 0x200000u;
    *(_DWORD *)(a3 + 504) = v10;
    v12 = *(_DWORD *)(a1 + 40);
  }
  if ( (v12 & 0x400) != 0 )
  {
    v10 |= 0x200u;
    *(_DWORD *)(a3 + 504) = v10;
    v12 = *(_DWORD *)(a1 + 40);
  }
  if ( (v12 & 0x800) != 0 )
  {
    v10 |= 0x400000u;
    *(_DWORD *)(a3 + 504) = v10;
    v12 = *(_DWORD *)(a1 + 40);
  }
  if ( (v12 & 0x2000) != 0 )
  {
    v10 |= 8u;
    *(_DWORD *)(a3 + 504) = v10;
    v12 = *(_DWORD *)(a1 + 40);
  }
  if ( (v12 & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 504) = v10 | 0x20;
    v12 = *(_DWORD *)(a1 + 40);
  }
  if ( (v12 & 0x8000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 2u;
    v12 = *(_DWORD *)(a1 + 40);
  }
  if ( (v12 & 0x10000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 4u;
    v12 = *(_DWORD *)(a1 + 40);
  }
  if ( (v12 & 0x20000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 1u;
    v12 = *(_DWORD *)(a1 + 40);
  }
  v13 = v12;
  if ( a2 && (v12 & 0x180000) == 0x180000 )
  {
    *(_DWORD *)(a3 + 508) |= 0x10u;
    v13 = *(_DWORD *)(a1 + 40);
  }
  if ( (v13 & 0x40000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 8u;
    v13 = *(_DWORD *)(a1 + 40);
  }
  result = v13;
  if ( a2 && (v13 & 0x400000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 0x20u;
    *(_DWORD *)(a3 + 504) |= 0x100u;
    result = *(unsigned int *)(a1 + 40);
  }
  if ( (result & 0x800000) != 0 )
    *(_DWORD *)(a3 + 508) |= 0x400u;
  return result;
}
