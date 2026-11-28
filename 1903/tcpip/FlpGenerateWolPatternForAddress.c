/*
 * XREFs of FlpGenerateWolPatternForAddress @ 0x1C01B5610
 * Callers:
 *     FlpSetAddressWolPattern @ 0x1C01B57E8 (FlpSetAddressWolPattern.c)
 * Callees:
 *     FlpInitializeWolPattern @ 0x1C008BD78 (FlpInitializeWolPattern.c)
 *     Fl68pMapMulticastAddress @ 0x1C00928E0 (Fl68pMapMulticastAddress.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00C8B40 (FlpAddEthernetHeaderPatternAndMask.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

ULONG *__fastcall FlpGenerateWolPatternForAddress(__int64 a1, __int16 a2, IN6_ADDR *a3, ULONG *a4)
{
  unsigned __int8 v4; // si
  IN6_ADDR *v5; // rbx
  const DL_EUI48 *v7; // r12
  __int16 v8; // r13
  char v9; // al
  UCHAR v10; // al
  ULONG v11; // edi
  ULONG *PoolWithTagPriority; // rax
  __int64 v13; // r8
  ULONG *v14; // r14
  int v16; // edx
  __int64 v17; // rsi
  __int64 v18; // r9
  __int64 v19; // rcx
  ULONG v20; // r8d
  __int64 v21; // [rsp+30h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  ULONG *v24; // [rsp+58h] [rbp-28h]
  int v25; // [rsp+60h] [rbp-20h] BYREF
  __int16 v26; // [rsp+64h] [rbp-1Ch]
  IN6_ADDR v27; // [rsp+68h] [rbp-18h] BYREF

  v4 = *(_BYTE *)(a1 + 984);
  v24 = a4;
  v5 = a3;
  v27 = (IN6_ADDR)0LL;
  v25 = 0;
  v26 = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  if ( a2 == 2 )
  {
    v7 = &eui48_broadcast;
    v8 = 2054;
    v9 = 28;
  }
  else
  {
    v10 = a3->u.Byte[13];
    v8 = -31011;
    v5 = &v27;
    v27 = in6addr_solicitednodemulticastprefix;
    v27.u.Byte[13] = v10;
    v27.u.Word[7] = a3->u.Word[7];
    Fl68pMapMulticastAddress((__int64)&v25, &v27, a1);
    v9 = 40;
    v7 = (const DL_EUI48 *)&v25;
  }
  v11 = (unsigned __int8)(v4 + v9);
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   v11 + (((v11 + 31) >> 3) & 0x1FFFFFFC) + 196,
                                   0x676E6C46u,
                                   LowPoolPriority);
  v14 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority, v11, &BitMapHeader, &v23);
    v16 = v4;
    v17 = v23;
    v21 = v23;
    v14[2] = 60;
    v19 = (unsigned __int8)FlpAddEthernetHeaderPatternAndMask(
                             *(_DWORD *)(a1 + 216),
                             v16,
                             v8,
                             v18,
                             (__int64)v7,
                             &BitMapHeader,
                             v21);
    if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
    {
      v20 = 4;
      *(_DWORD *)(v17 + v19 + 24) = *(_DWORD *)v5->u.Byte;
    }
    else
    {
      v20 = 16;
      *(IN6_ADDR *)(v17 + v19 + 24) = *v5;
    }
    RtlSetBits(&BitMapHeader, v19 + 24, v20);
    *v24 = v11;
    return v14;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"WOL pattern (FLNG)");
    return 0LL;
  }
}
