/*
 * XREFs of FlpGenerateWolPatternForAddress @ 0x1C0196F38
 * Callers:
 *     FlpSetAddressWolPattern @ 0x1C01970F8 (FlpSetAddressWolPattern.c)
 * Callees:
 *     Fl68pMapMulticastAddress @ 0x1C0032C00 (Fl68pMapMulticastAddress.c)
 *     FlpInitializeWolPattern @ 0x1C0081F24 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C0190910 (FlpAddEthernetHeaderPatternAndMask.c)
 */

ULONG *__fastcall FlpGenerateWolPatternForAddress(__int64 a1, __int16 a2, IN6_ADDR *a3, ULONG *a4)
{
  unsigned __int8 v4; // r14
  IN6_ADDR *v5; // rbx
  const DL_EUI48 *v7; // r12
  __int16 v8; // r13
  char v9; // al
  UCHAR v10; // al
  ULONG v11; // esi
  ULONG *PoolWithTagPriority; // rax
  ULONG *v13; // r15
  int v15; // edx
  __int64 v16; // r14
  __int64 v17; // r9
  __int64 v18; // rcx
  ULONG v19; // r8d
  __int64 v20; // [rsp+30h] [rbp-50h]
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  ULONG *v22; // [rsp+48h] [rbp-38h]
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-30h] BYREF
  IN6_ADDR v24; // [rsp+60h] [rbp-20h] BYREF
  char v25[8]; // [rsp+70h] [rbp-10h] BYREF

  v4 = *(_BYTE *)(a1 + 984);
  v5 = a3;
  v22 = a4;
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
    v5 = &v24;
    v24 = in6addr_solicitednodemulticastprefix;
    v24.u.Byte[13] = v10;
    v24.u.Word[7] = a3->u.Word[7];
    Fl68pMapMulticastAddress((__int64)v25, &v24, a1);
    v9 = 40;
    v7 = (const DL_EUI48 *)v25;
  }
  v11 = (unsigned __int8)(v4 + v9);
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority(
                                   (POOL_TYPE)512,
                                   v11 + (((v11 + 31) >> 3) & 0x1FFFFFFC) + 196,
                                   0x676E6C46u,
                                   LowPoolPriority);
  v13 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    FlpInitializeWolPattern(PoolWithTagPriority, v11, &BitMapHeader, &v21);
    v15 = v4;
    v16 = v21;
    v20 = v21;
    v13[2] = 60;
    v18 = (unsigned __int8)FlpAddEthernetHeaderPatternAndMask(
                             *(_DWORD *)(a1 + 216),
                             v15,
                             v8,
                             v17,
                             (__int64)v7,
                             &BitMapHeader,
                             v20);
    if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
    {
      v19 = 4;
      *(_DWORD *)(v16 + v18 + 24) = *(_DWORD *)v5->u.Byte;
    }
    else
    {
      v19 = 16;
      *(IN6_ADDR *)(v16 + v18 + 24) = *v5;
    }
    RtlSetBits(&BitMapHeader, v18 + 24, v19);
    *v22 = v11;
    return v13;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_6d9190b124293b5fdc2dd9df7338a9da_Traceguids,
        *(_DWORD *)(a1 + 936));
    }
    return 0LL;
  }
}
