/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004162C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0041570 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0195174 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     CopyPrefix @ 0x1C0020FF4 (CopyPrefix.c)
 *     HasPrefix @ 0x1C00417A0 (HasPrefix.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C00417EC (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0163F48 (IppCreateLocalTemporaryAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01649A8 (IppFindOrCreateLocalAddress.c)
 */

char __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        int a4,
        unsigned int a5,
        char a6,
        void *Src)
{
  unsigned __int8 *v7; // rax
  const void *v8; // r15
  PRTL_AVL_TABLE *v10; // r14
  char v12; // r13
  PRTL_AVL_TABLE *v13; // rcx
  PRTL_AVL_TABLE *v14; // rbx
  PRTL_AVL_TABLE *v15; // rbx
  __int64 v16; // r9
  unsigned int v17; // r11d
  __int64 AllocateRoutine_low; // r15
  unsigned int FreeRoutine; // r12d
  unsigned __int8 *v20; // rbx
  PRTL_AVL_TABLE *v21; // rbx
  int v22; // r9d
  unsigned __int8 v24; // [rsp+70h] [rbp-71h]
  unsigned int v26; // [rsp+78h] [rbp-69h]
  PRTL_AVL_TABLE *v27; // [rsp+80h] [rbp-61h] BYREF
  __int64 v28; // [rsp+88h] [rbp-59h] BYREF
  __int64 v29; // [rsp+90h] [rbp-51h] BYREF
  void *v30[2]; // [rsp+98h] [rbp-49h] BYREF
  PVOID RestartKey[2]; // [rsp+A8h] [rbp-39h] BYREF
  __int128 v32; // [rsp+B8h] [rbp-29h] BYREF
  __int128 v33; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v34; // [rsp+D8h] [rbp-9h] BYREF

  v7 = *(unsigned __int8 **)(a1 + 48);
  v8 = Src;
  v29 = 0LL;
  v26 = v7[11];
  v10 = (PRTL_AVL_TABLE *)(a1 + 608);
  v24 = a3;
  v30[0] = Src;
  v12 = 1;
  v27 = 0LL;
  v28 = 0LL;
  v33 = 0LL;
  *(_OWORD *)RestartKey = 0LL;
  v32 = 0LL;
  while ( *(_QWORD *)(a1 + 616) )
  {
    v13 = (PRTL_AVL_TABLE *)RestartKey[1];
    if ( !RestartKey[1] )
      v13 = (PRTL_AVL_TABLE *)*v10;
    if ( v13 == v10 )
    {
      RestartKey[1] = 0LL;
    }
    else
    {
      v7 = (unsigned __int8 *)*v13;
      RestartKey[1] = *v13;
    }
    v14 = 0LL;
    if ( v13 != v10 )
      v14 = v13;
LABEL_9:
    if ( !v14 )
      goto LABEL_18;
    v15 = v14 - 9;
    v27 = v15;
    if ( *((_DWORD *)v15 + 26) )
    {
      LOBYTE(v7) = HasPrefix(v15[2]->BalancedRoot.Parent, a2, a3);
      a3 = v24;
      if ( (_BYTE)v7 )
      {
        LOBYTE(v7) = *((_DWORD *)v15 + 15) & 0xF0;
        if ( (_BYTE)v7 == 64 )
        {
          LOBYTE(v16) = a6;
          LOBYTE(v7) = Ipv6pUpdateLifetimeForAutoConfiguredAddress(v15, v17, a5, v16);
          if ( *((_DWORD *)v15 + 35) )
          {
            LOBYTE(v7) = (unsigned __int8)memmove(
                                            (char *)v15 + 172,
                                            v8,
                                            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL)
                                                                + 6LL));
            if ( *((_BYTE *)v15 + 60) == 68 )
              v12 = 0;
          }
          a3 = v24;
        }
      }
    }
  }
  AllocateRoutine_low = LODWORD((*v10)->AllocateRoutine);
  FreeRoutine = (unsigned int)(*v10)->FreeRoutine;
  v7 = (unsigned __int8 *)RtlEnumerateGenericTableLikeADirectory(
                            *v10,
                            0LL,
                            0LL,
                            1u,
                            &RestartKey[1],
                            (PULONG)RestartKey,
                            (char *)&v32 - AllocateRoutine_low);
  v20 = v7;
  if ( v7 )
  {
    LOBYTE(v7) = (unsigned __int8)memmove(&v32, &v7[AllocateRoutine_low], FreeRoutine);
    v14 = (PRTL_AVL_TABLE *)(v20 - 32);
    v8 = v30[0];
    a3 = v24;
    goto LABEL_9;
  }
LABEL_18:
  if ( v12 )
  {
    if ( a4 )
    {
      v33 = *(_OWORD *)a2;
      memmove((char *)&v34 - (v26 >> 3), (const void *)(a1 + 536), v26 >> 3);
      LODWORD(v7) = IppFindOrCreateLocalAddress(
                      *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                      (unsigned int)&v33,
                      1,
                      a1,
                      68,
                      a5,
                      a4,
                      v24,
                      0,
                      0LL,
                      0,
                      0LL,
                      (__int64)&v27);
      if ( (int)v7 >= 0 )
      {
        v21 = v27;
        memmove(
          (char *)v27 + 172,
          v30[0],
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
        IppDereferenceLocalAddress(v21);
        if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
        {
          *(_OWORD *)v30 = 0LL;
          CopyPrefix((__int64)v30, a2, v24, 0x10u);
          if ( (int)IppFindOrCreateLocalAddress(
                      *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                      (unsigned int)v30,
                      2,
                      a1,
                      68,
                      -1,
                      -1,
                      8
                    * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                      0,
                      0LL,
                      0,
                      0LL,
                      (__int64)&v28) >= 0 )
            IppDereferenceLocalAddress(v28);
        }
        if ( *a2 != -2 || (LOBYTE(v7) = a2[1] & 0xC0, (_BYTE)v7 != 0xC0) )
        {
          LODWORD(v7) = IppCreateLocalTemporaryAddress((_DWORD)a2, a1, (_DWORD)v21, v22, (__int64)&v29);
          if ( (int)v7 >= 0 )
            LOBYTE(v7) = IppDereferenceLocalAddress(v29);
        }
      }
    }
  }
  return (char)v7;
}
