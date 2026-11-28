/*
 * XREFs of IPSecTranslateUserModeFlags @ 0x1C023D028
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C019B0F4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C023AD54 (IPSecAddOutboundSa.c)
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
  unsigned int v11; // eax
  unsigned int v12; // edx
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
  v9 = v6 | 0x100000;
  v10 = v6 & 0xFFEFFFFF;
  if ( (v8 & 0x80) == 0 )
    v10 = v9;
  *(_DWORD *)(a3 + 504) = v10;
  v11 = *(_DWORD *)(a1 + 40);
  v12 = v11;
  if ( (v11 & 0x200) != 0 )
  {
    v10 |= 0x200000u;
    *(_DWORD *)(a3 + 504) = v10;
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11;
  }
  if ( (v11 & 0x400) != 0 )
  {
    v10 |= 0x200u;
    *(_DWORD *)(a3 + 504) = v10;
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11;
  }
  if ( (v11 & 0x800) != 0 )
  {
    v10 |= 0x400000u;
    *(_DWORD *)(a3 + 504) = v10;
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11;
  }
  if ( (v11 & 0x2000) != 0 )
  {
    v10 |= 8u;
    *(_DWORD *)(a3 + 504) = v10;
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11;
  }
  if ( (v11 & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 504) = v10 | 0x20;
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11;
  }
  if ( (v11 & 0x8000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 2u;
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11;
  }
  if ( (v11 & 0x10000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 4u;
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11;
  }
  if ( (v11 & 0x20000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 1u;
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11;
  }
  if ( a2 && (v11 & 0x180000) == 0x180000 )
  {
    *(_DWORD *)(a3 + 508) |= 0x10u;
    v12 = *(_DWORD *)(a1 + 40);
  }
  if ( (v12 & 0x40000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 8u;
    v12 = *(_DWORD *)(a1 + 40);
  }
  result = v12;
  if ( a2 && (v12 & 0x400000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 0x20u;
    *(_DWORD *)(a3 + 504) |= 0x100u;
    result = *(unsigned int *)(a1 + 40);
  }
  if ( (result & 0x800000) != 0 )
    *(_DWORD *)(a3 + 508) |= 0x400u;
  return result;
}
