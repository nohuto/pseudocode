/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C009E96C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C01A7420 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C01A7A6C (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00A628C (IppEnumerateAdaptiveTableEntry.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x1C00B3FDC (CopyPrefix.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00E1CD8 (IppCreateLocalTemporaryAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     HasPrefix @ 0x1C0186958 (HasPrefix.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C01A790C (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 */

char __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        _BYTE *a1,
        _BYTE *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7)
{
  char v11; // si
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // r11
  int v15; // r9d
  int v17; // [rsp+20h] [rbp-A1h]
  __int64 v18; // [rsp+30h] [rbp-91h]
  __int64 v19; // [rsp+38h] [rbp-89h]
  __int64 v20; // [rsp+70h] [rbp-51h] BYREF
  void *Src; // [rsp+78h] [rbp-49h] BYREF
  __int64 v22; // [rsp+80h] [rbp-41h] BYREF
  _BYTE v23[16]; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v24[32]; // [rsp+98h] [rbp-29h] BYREF

  Src = a7;
  v11 = 1;
  memset(v24, 0, sizeof(v24));
  v12 = IppEnumerateAdaptiveTableEntry(a1 + 600, v24);
  if ( !v12 )
    goto LABEL_22;
  do
  {
    v20 = v12 - 72;
    if ( *(_DWORD *)(v12 - 72 + 104) )
    {
      if ( (unsigned __int8)HasPrefix(**(_QWORD **)(v12 - 72 + 16), a2, a3) )
      {
        if ( (*(_DWORD *)(v14 + 60) & 0xF0) == 0x40 )
        {
          LOBYTE(v13) = a6;
          Ipv6pUpdateLifetimeForAutoConfiguredAddress(v14, a4, a5, v13);
          if ( *(_DWORD *)(v20 + 144) )
          {
            memmove(
              (void *)(v20 + 180),
              Src,
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
            if ( *(_BYTE *)(v20 + 60) == 68 )
              v11 = 0;
          }
        }
      }
    }
    v12 = IppEnumerateAdaptiveTableEntry(a1 + 600, v24);
  }
  while ( v12 );
  if ( v11 )
  {
LABEL_22:
    if ( a4 )
    {
      LODWORD(v12) = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *, _QWORD, _QWORD, unsigned int, unsigned int, void *, __int64 *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 136LL))(
                       a1,
                       a2,
                       a3,
                       0LL,
                       a4,
                       a5,
                       Src,
                       &v20);
      if ( (int)v12 >= 0 )
      {
        IppDereferenceLocalAddress(v20);
        if ( (a1[400] & 2) != 0 )
        {
          CopyPrefix(v23, a2, a3, 16LL);
          LODWORD(v19) = 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
          LODWORD(v18) = -1;
          LOBYTE(v17) = 68;
          if ( (int)IppFindOrCreateLocalAddress(
                      *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                      v23,
                      2LL,
                      a1,
                      v17,
                      -1,
                      v18,
                      v19,
                      0,
                      0LL,
                      0,
                      0LL,
                      &Src) >= 0 )
            IppDereferenceLocalAddress((__int64)Src);
        }
        if ( *a2 != 0xFE || (LOBYTE(v12) = a2[1] & 0xC0, (_BYTE)v12 != 0xC0) )
        {
          LODWORD(v12) = IppCreateLocalTemporaryAddress((_DWORD)a2, (_DWORD)a1, v20, v15, (__int64)&v22);
          if ( (int)v12 >= 0 )
            LOBYTE(v12) = IppDereferenceLocalAddress(v22);
        }
      }
    }
  }
  return v12;
}
