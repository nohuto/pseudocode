/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C01850AC
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C018500C (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0185928 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     HasPrefix @ 0x1C0033660 (HasPrefix.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0087F50 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C015A16C (IppCreateLocalTemporaryAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x1C015D50C (CopyPrefix.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C01857C8 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        _BYTE *a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *Src)
{
  char v10; // r14
  void **v11; // rax
  void **v12; // rbx
  bool v13; // zf
  __int64 v14; // r9
  void **v15; // rbx
  __int64 v16; // r9
  void **v18; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v19; // [rsp+80h] [rbp-61h]
  __int64 v20; // [rsp+88h] [rbp-59h] BYREF
  __int128 v21; // [rsp+90h] [rbp-51h] BYREF
  _BYTE v22[16]; // [rsp+A0h] [rbp-41h] BYREF
  ULONG v23[8]; // [rsp+B0h] [rbp-31h] BYREF

  v10 = 1;
  v19 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 11LL);
  memset(v23, 0, sizeof(v23));
  while ( 1 )
  {
    v11 = IppEnumerateAdaptiveTableEntry((void **)a1 + 75, v23);
    if ( !v11 )
      break;
    v12 = v11 - 9;
    v13 = *((_DWORD *)v11 + 8) == 0;
    v18 = v11 - 9;
    if ( !v13 && HasPrefix(*(char **)v12[2], a2, a3) && (*((_DWORD *)v12 + 15) & 0xF0) == 0x40 )
    {
      LOBYTE(v14) = a6;
      Ipv6pUpdateLifetimeForAutoConfiguredAddress(v12, a4, a5, v14);
      if ( *((_DWORD *)v12 + 35) )
      {
        memmove(
          (char *)v12 + 172,
          Src,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
        if ( *((_BYTE *)v12 + 60) == 68 )
          v10 = 0;
      }
    }
  }
  if ( v10 )
  {
    if ( a4 )
    {
      v21 = *(_OWORD *)a2;
      memmove(&v22[-(v19 >> 3)], a1 + 528, v19 >> 3);
      if ( (int)IppFindOrCreateLocalAddress(
                  *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                  (__int64)&v21,
                  1,
                  (__int64)a1,
                  68,
                  a5,
                  a4,
                  a3,
                  0,
                  0LL,
                  0,
                  0LL,
                  (__int64 *)&v18) >= 0 )
      {
        v15 = v18;
        memmove(
          (char *)v18 + 172,
          Src,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
        IppDereferenceLocalAddress((__int64)v15);
        if ( (a1[400] & 2) != 0 )
        {
          CopyPrefix((__int64)v22, a2, a3, 0x10u);
          if ( (int)IppFindOrCreateLocalAddress(
                      *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                      (__int64)v22,
                      2,
                      (__int64)a1,
                      68,
                      -1,
                      -1,
                      8
                    * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                      0,
                      0LL,
                      0,
                      0LL,
                      (__int64 *)&v18) >= 0 )
            IppDereferenceLocalAddress((__int64)v18);
        }
        if ( (*a2 != -2 || (a2[1] & 0xC0) != 0xC0)
          && (int)IppCreateLocalTemporaryAddress(a2, (__int64)a1, v15, v16, (__int64)&v20) >= 0 )
        {
          IppDereferenceLocalAddress(v20);
        }
      }
    }
  }
}
