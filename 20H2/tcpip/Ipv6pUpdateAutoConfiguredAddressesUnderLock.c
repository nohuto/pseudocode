/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004DB0C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C004DA50 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0195EF4 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     CopyPrefix @ 0x1C002D1A4 (CopyPrefix.c)
 *     HasPrefix @ 0x1C004DEB8 (HasPrefix.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C004DF04 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled @ 0x1C00A77EC (Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0164BB8 (IppCreateLocalTemporaryAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 */

char __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7)
{
  __int64 v7; // rax
  const void *v8; // r14
  unsigned __int8 v11; // r15
  char *v13; // rax
  PRTL_AVL_TABLE *v14; // rsi
  __int64 AllocateRoutine_low; // r15
  unsigned int FreeRoutine; // r13d
  char *v17; // r14
  PRTL_AVL_TABLE *v18; // r11
  PRTL_AVL_TABLE *v19; // rcx
  PRTL_AVL_TABLE *v20; // r11
  __int64 v21; // r9
  __int64 v22; // r11
  int v23; // r9d
  char v25; // [rsp+70h] [rbp-71h]
  PRTL_AVL_TABLE *v27; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v28; // [rsp+80h] [rbp-61h]
  __int64 v29; // [rsp+88h] [rbp-59h] BYREF
  __int64 v30; // [rsp+90h] [rbp-51h] BYREF
  void *Src[2]; // [rsp+98h] [rbp-49h] BYREF
  PVOID RestartKey[2]; // [rsp+A8h] [rbp-39h] BYREF
  __int128 v33; // [rsp+B8h] [rbp-29h] BYREF
  __int128 v34; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-9h] BYREF

  v7 = *(_QWORD *)(a1 + 48);
  v8 = a7;
  v27 = 0LL;
  v30 = 0LL;
  v11 = a3;
  v28 = *(unsigned __int8 *)(v7 + 11);
  Src[0] = a7;
  v25 = 1;
  v29 = 0LL;
  v34 = 0LL;
  LOBYTE(v13) = Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled();
  v14 = (PRTL_AVL_TABLE *)(a1 + 608);
  *(_OWORD *)RestartKey = 0LL;
  v33 = 0LL;
  while ( 1 )
  {
    if ( *(_QWORD *)(a1 + 616) )
    {
      v19 = (PRTL_AVL_TABLE *)RestartKey[1];
      if ( !RestartKey[1] )
        v19 = (PRTL_AVL_TABLE *)*v14;
      if ( v19 == v14 )
      {
        RestartKey[1] = 0LL;
      }
      else
      {
        v13 = (char *)*v19;
        RestartKey[1] = *v19;
      }
      v18 = 0LL;
      if ( v19 != v14 )
        v18 = v19;
    }
    else
    {
      AllocateRoutine_low = LODWORD((*v14)->AllocateRoutine);
      FreeRoutine = (unsigned int)(*v14)->FreeRoutine;
      v13 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *v14,
                      0LL,
                      0LL,
                      1u,
                      &RestartKey[1],
                      (PULONG)RestartKey,
                      (char *)&v33 - AllocateRoutine_low);
      v17 = v13;
      if ( !v13 )
        break;
      LOBYTE(v13) = (unsigned __int8)memmove(&v33, &v13[AllocateRoutine_low], FreeRoutine);
      v11 = a3;
      v18 = (PRTL_AVL_TABLE *)(v17 - 32);
      v8 = Src[0];
    }
    if ( !v18 )
      break;
    v20 = v18 - 9;
    v27 = v20;
    if ( *((_DWORD *)v20 + 26) )
    {
      LOBYTE(v13) = HasPrefix(v20[2]->BalancedRoot.Parent, a2, v11);
      if ( (_BYTE)v13 )
      {
        LOBYTE(v13) = *(_DWORD *)(v22 + 60) & 0xF0;
        if ( (_BYTE)v13 == 64 )
        {
          LOBYTE(v21) = a6;
          LOBYTE(v13) = Ipv6pUpdateLifetimeForAutoConfiguredAddress(v22, a4, a5, v21);
          if ( *((_DWORD *)v27 + 36) )
          {
            memmove(
              (char *)v27 + 180,
              v8,
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
            LOBYTE(v13) = (_BYTE)v27;
            if ( *((_BYTE *)v27 + 60) == 68 )
              v25 = 0;
          }
        }
      }
    }
  }
  if ( v25 && a4 )
  {
    if ( (unsigned int)Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled() )
    {
      LODWORD(v13) = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, _QWORD, unsigned int, unsigned int, void *, PRTL_AVL_TABLE **))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 136LL))(
                       a1,
                       a2,
                       a3,
                       0LL,
                       a4,
                       a5,
                       Src[0],
                       &v27);
      if ( (int)v13 < 0 )
        return (char)v13;
    }
    else
    {
      v34 = *(_OWORD *)a2;
      memmove((char *)&v35 - (v28 >> 3), (const void *)(a1 + 536), v28 >> 3);
      LODWORD(v13) = IppFindOrCreateLocalAddress(
                       *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                       (unsigned int)&v34,
                       1,
                       a1,
                       68,
                       a5,
                       a4,
                       a3,
                       0,
                       0LL,
                       0,
                       0LL,
                       (__int64)&v27);
      if ( (int)v13 < 0 )
        return (char)v13;
      memmove(
        (char *)v27 + 180,
        Src[0],
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
    }
    IppDereferenceLocalAddress(v27);
    if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
    {
      *(_OWORD *)Src = 0LL;
      CopyPrefix((__int64)Src, a2, a3, 0x10u);
      if ( (int)IppFindOrCreateLocalAddress(
                  *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                  (unsigned int)Src,
                  2,
                  a1,
                  68,
                  -1,
                  -1,
                  8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                  0,
                  0LL,
                  0,
                  0LL,
                  (__int64)&v29) >= 0 )
        IppDereferenceLocalAddress(v29);
    }
    if ( *a2 != -2 || (LOBYTE(v13) = a2[1] & 0xC0, (_BYTE)v13 != 0xC0) )
    {
      LODWORD(v13) = IppCreateLocalTemporaryAddress((_DWORD)a2, a1, (_DWORD)v27, v23, (__int64)&v30);
      if ( (int)v13 >= 0 )
        LOBYTE(v13) = IppDereferenceLocalAddress(v30);
    }
  }
  return (char)v13;
}
