/*
 * XREFs of FlpGenerateWolPatternForAddress @ 0x1C01A7550
 * Callers:
 *     FlpSetAddressWolPattern @ 0x1C01A7724 (FlpSetAddressWolPattern.c)
 * Callees:
 *     Fl68pMapMulticastAddress @ 0x1C0086ED0 (Fl68pMapMulticastAddress.c)
 *     FlpInitializeWolPattern @ 0x1C008B154 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C01A68C0 (FlpAddEthernetHeaderPatternAndMask.c)
 */

ULONG *__fastcall FlpGenerateWolPatternForAddress(__int64 a1, __int16 a2, IN6_ADDR *a3, ULONG *a4)
{
  int v4; // edi
  IN6_ADDR *v5; // rbx
  const DL_EUI48 *v7; // r12
  __int16 v8; // r13
  char v9; // al
  UCHAR v10; // al
  ULONG v11; // esi
  ULONG *PoolWithTagPriority; // rax
  __int64 v13; // r8
  ULONG *v14; // r14
  int v16; // edx
  __int64 v17; // rdi
  __int64 v18; // r9
  __int64 v19; // rcx
  ULONG v20; // r8d
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-38h] BYREF
  ULONG *v23; // [rsp+58h] [rbp-28h]
  int v24; // [rsp+60h] [rbp-20h] BYREF
  __int16 v25; // [rsp+64h] [rbp-1Ch]
  IN6_ADDR v26; // [rsp+68h] [rbp-18h] BYREF

  v4 = *(unsigned __int8 *)(a1 + 984);
  v21 = 0LL;
  v23 = a4;
  v5 = a3;
  v24 = 0;
  v25 = 0;
  v26 = 0LL;
  BitMapHeader = 0LL;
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
    v5 = &v26;
    v26 = in6addr_solicitednodemulticastprefix;
    v26.u.Byte[13] = v10;
    v26.u.Word[7] = a3->u.Word[7];
    Fl68pMapMulticastAddress((__int64)&v24, &v26, a1);
    v9 = 40;
    v7 = (const DL_EUI48 *)&v24;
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
    FlpInitializeWolPattern(PoolWithTagPriority, v11, &BitMapHeader, &v21);
    v16 = v4;
    v14[2] = 60;
    v17 = v21;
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
    *v23 = v11;
    return v14;
  }
  else
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"WOL pattern (FLNG)");
    return 0LL;
  }
}
