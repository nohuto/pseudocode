/*
 * XREFs of IPSecTranslateUserModeFlags @ 0x1C021B924
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01740B0 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C0219700 (IPSecAddOutboundSa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTranslateUserModeFlags(__int64 a1, int a2, __int64 a3)
{
  int v3; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ecx
  __int64 result; // rax
  int v11; // edx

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
  if ( (v8 & 0x80u) == 0 )
    v9 = v6 | 0x100000;
  else
    v9 = v6 & 0xFFEFFFFF;
  *(_DWORD *)(a3 + 504) = v9;
  result = *(unsigned int *)(a1 + 40);
  v11 = result;
  if ( (result & 0x200) != 0 )
  {
    v9 |= 0x200000u;
    *(_DWORD *)(a3 + 504) = v9;
    result = *(unsigned int *)(a1 + 40);
    v11 = *(_DWORD *)(a1 + 40);
  }
  if ( (result & 0x400) != 0 )
  {
    v9 |= 0x200u;
    *(_DWORD *)(a3 + 504) = v9;
    result = *(unsigned int *)(a1 + 40);
    v11 = *(_DWORD *)(a1 + 40);
  }
  if ( (result & 0x800) != 0 )
  {
    v9 |= 0x400000u;
    *(_DWORD *)(a3 + 504) = v9;
    result = *(unsigned int *)(a1 + 40);
    v11 = *(_DWORD *)(a1 + 40);
  }
  if ( (result & 0x2000) != 0 )
  {
    v9 |= 8u;
    *(_DWORD *)(a3 + 504) = v9;
    result = *(unsigned int *)(a1 + 40);
    v11 = *(_DWORD *)(a1 + 40);
  }
  if ( (result & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 504) = v9 | 0x20;
    result = *(unsigned int *)(a1 + 40);
    v11 = *(_DWORD *)(a1 + 40);
  }
  if ( (result & 0x8000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 2u;
    result = *(unsigned int *)(a1 + 40);
    v11 = *(_DWORD *)(a1 + 40);
  }
  if ( (result & 0x10000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 4u;
    result = *(unsigned int *)(a1 + 40);
    v11 = *(_DWORD *)(a1 + 40);
  }
  if ( (result & 0x20000) != 0 )
  {
    *(_DWORD *)(a3 + 508) |= 1u;
    result = *(unsigned int *)(a1 + 40);
    v11 = *(_DWORD *)(a1 + 40);
  }
  if ( a2 )
  {
    result &= 0x180000u;
    if ( (_DWORD)result == 1572864 )
    {
      *(_DWORD *)(a3 + 508) |= 0x10u;
      v11 = *(_DWORD *)(a1 + 40);
    }
  }
  if ( (v11 & 0x40000) != 0 )
    *(_DWORD *)(a3 + 508) |= 8u;
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x400000) != 0 )
    {
      *(_DWORD *)(a3 + 508) |= 0x20u;
      *(_DWORD *)(a3 + 504) |= 0x100u;
    }
  }
  return result;
}
