/*
 * XREFs of FlpCreateTcpSynWolPattern @ 0x1C00C893C
 * Callers:
 *     FlpAddWolForTcpSyn @ 0x1C00C880C (FlpAddWolForTcpSyn.c)
 * Callees:
 *     FlpInitializeWolPattern @ 0x1C008BD78 (FlpInitializeWolPattern.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00C8B40 (FlpAddEthernetHeaderPatternAndMask.c)
 *     RtlStringCbLengthW @ 0x1C00C92B0 (RtlStringCbLengthW.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 */

__int64 __fastcall FlpCreateTcpSynWolPattern(__int64 a1, __int16 a2, ULONG *a3, _QWORD *a4)
{
  ULONG v7; // r14d
  _WORD *PoolWithTagPriority; // rsi
  const wchar_t *v9; // rdi
  NTSTATUS v10; // ebx
  size_t v11; // r8
  int v12; // r9d
  __int64 v13; // rbx
  unsigned __int16 v14; // cx
  ULONG v15; // edi
  _BYTE *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  ULONG *v19; // rax
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-18h] BYREF
  size_t pcbLength; // [rsp+A0h] [rbp+40h] BYREF
  ULONG *v24; // [rsp+B0h] [rbp+50h]

  v24 = a3;
  pcbLength = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v7 = (unsigned __int8)byte_1C02058EA[16 * (a2 & 1)] + *(unsigned __int8 *)(a1 + 984) + 20;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                          (POOL_TYPE)512,
                          (((v7 + 31) >> 3) & 0x1FFFFFFC) + v7 + 196,
                          0x676E6C46u,
                          LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    v9 = L"TCP V4 Packet";
    if ( a2 != 2 )
      v9 = L"TCP V6 Packet";
    v10 = RtlStringCbLengthW(v9, 0x82uLL, &pcbLength);
    if ( v10 < 0 )
    {
      ExFreePoolWithTag(PoolWithTagPriority, 0);
    }
    else
    {
      FlpInitializeWolPattern((ULONG *)PoolWithTagPriority, v7, &BitMapHeader, &v21);
      v11 = pcbLength;
      PoolWithTagPriority[8] = pcbLength;
      memmove(PoolWithTagPriority + 9, v9, v11);
      v13 = v21;
      v14 = 2048;
      if ( a2 != 2 )
        v14 = -31011;
      v15 = FlpAddEthernetHeaderPatternAndMask(
              *(_DWORD *)(a1 + 216),
              *(unsigned __int8 *)(a1 + 984),
              v14,
              v12,
              a1 + 1300,
              &BitMapHeader,
              v21);
      v16 = (_BYTE *)(v15 + v13);
      if ( a2 == 2 )
      {
        *v16 = 69;
        RtlSetBits(&BitMapHeader, v15, 1u);
        v16[9] = 6;
        RtlSetBits(&BitMapHeader, v15 + 9, 1u);
        v17 = 33;
        v18 = 33LL;
      }
      else
      {
        *(_DWORD *)v16 = 96;
        RtlSetBits(&BitMapHeader, v15, 1u);
        v16[6] = 6;
        RtlSetBits(&BitMapHeader, v15 + 6, 1u);
        v18 = 53LL;
        v17 = 53;
      }
      v16[v18] = 2;
      RtlSetBits(&BitMapHeader, v17 + v15, 1u);
      v19 = v24;
      v10 = 0;
      *a4 = PoolWithTagPriority;
      *v19 = v7;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}
