/*
 * XREFs of Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C01A790C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C009E96C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C006E6D0 (IppHandleAddressLifetimeTimeout.c)
 *     IppRefreshAddressLifetimes @ 0x1C00A6EC4 (IppRefreshAddressLifetimes.c)
 */

__int64 __fastcall Ipv6pUpdateLifetimeForAutoConfiguredAddress(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  unsigned __int64 v8; // rsi
  unsigned int v9; // ecx
  bool v10; // zf
  unsigned int v11; // r9d
  unsigned int v12; // edx
  unsigned int v13; // r10d
  unsigned int v14; // r8d
  unsigned int v15; // eax

  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v8, (_DWORD *)a1);
  if ( a2 > 0x3840 || (v9 = *(_DWORD *)(a1 + 144), a2 > v9) || a4 )
  {
    *(_DWORD *)(a1 + 144) = a2;
    v9 = a2;
  }
  else if ( v9 > 0x3840 )
  {
    *(_DWORD *)(a1 + 144) = 14400;
    v9 = 14400;
  }
  v10 = *(_BYTE *)(a1 + 60) == 69;
  v11 = a3;
  *(_DWORD *)(a1 + 148) = a3;
  if ( v10 )
  {
    v12 = v8 - *(_DWORD *)(a1 + 156);
    v13 = dword_1C01F7D48;
    if ( v9 > dword_1C01F7D44 || (v14 = v9, v12 > dword_1C01F7D44 - v9) )
    {
      if ( dword_1C01F7D44 <= v12 )
      {
        *(_DWORD *)(a1 + 144) = 0;
        v14 = 0;
      }
      else
      {
        v14 = dword_1C01F7D44 - v12;
        *(_DWORD *)(a1 + 144) = dword_1C01F7D44 - v12;
      }
    }
    if ( a3 > v13 || (v9 = v14, v11 = a3, v12 > v13 - a3) )
    {
      v9 = v14;
      if ( v13 <= v12 )
      {
        *(_DWORD *)(a1 + 148) = 0;
        v11 = 0;
      }
      else
      {
        v11 = v13 - v12;
        *(_DWORD *)(a1 + 148) = v13 - v12;
      }
    }
  }
  v15 = *(_DWORD *)(a1 + 148);
  if ( v9 < v11 )
    v15 = v9;
  *(_DWORD *)(a1 + 148) = v15;
  return IppHandleAddressLifetimeTimeout(a1, v8);
}
