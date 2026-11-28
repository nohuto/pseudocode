/*
 * XREFs of Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C00417EC
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004162C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041914 (IppHandleAddressLifetimeTimeout.c)
 *     IppRefreshAddressLifetimes @ 0x1C0041AE8 (IppRefreshAddressLifetimes.c)
 */

__int64 __fastcall Ipv6pUpdateLifetimeForAutoConfiguredAddress(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  unsigned __int64 v8; // rsi
  unsigned int v9; // ecx
  bool v10; // zf
  unsigned int v11; // r9d
  unsigned int v12; // eax
  unsigned int v14; // edx
  unsigned int v15; // r10d
  unsigned int v16; // r8d

  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes((unsigned int)v8, a1);
  if ( a2 > 0x3840 || (v9 = *(_DWORD *)(a1 + 140), a2 > v9) || a4 )
  {
    *(_DWORD *)(a1 + 140) = a2;
    v9 = a2;
  }
  else if ( v9 > 0x3840 )
  {
    *(_DWORD *)(a1 + 140) = 14400;
    v9 = 14400;
  }
  v10 = *(_BYTE *)(a1 + 60) == 69;
  v11 = a3;
  *(_DWORD *)(a1 + 144) = a3;
  if ( v10 )
  {
    v14 = v8 - *(_DWORD *)(a1 + 152);
    v15 = dword_1C01F8514;
    if ( v9 > dword_1C01F8510 || (v16 = v9, v14 > dword_1C01F8510 - v9) )
    {
      if ( dword_1C01F8510 <= v14 )
      {
        *(_DWORD *)(a1 + 140) = 0;
        v16 = 0;
      }
      else
      {
        v16 = dword_1C01F8510 - v14;
        *(_DWORD *)(a1 + 140) = dword_1C01F8510 - v14;
      }
    }
    if ( a3 > v15 || (v9 = v16, v11 = a3, v14 > v15 - a3) )
    {
      v9 = v16;
      if ( v15 <= v14 )
      {
        *(_DWORD *)(a1 + 144) = 0;
        v11 = 0;
      }
      else
      {
        v11 = v15 - v14;
        *(_DWORD *)(a1 + 144) = v15 - v14;
      }
    }
  }
  v12 = *(_DWORD *)(a1 + 144);
  if ( v9 < v11 )
    v12 = v9;
  *(_DWORD *)(a1 + 144) = v12;
  return IppHandleAddressLifetimeTimeout(a1, (unsigned int)v8);
}
