/*
 * XREFs of NtfsRepairLogAddData @ 0x1C02221E4
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225F98 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAttributeRecord @ 0x1C02278BC (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C02235BC (NtfsRepairLogGrowBuffer.c)
 */

char __fastcall NtfsRepairLogAddData(__int64 a1, const void *a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  int v4; // r15d
  int v7; // ebx
  unsigned __int16 v8; // bx
  _WORD *PoolWithTag; // rax
  _WORD *v10; // rdi
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // bx
  void *v15; // rdi
  __int16 v16; // ax
  _WORD *v17; // [rsp+30h] [rbp-10h] BYREF
  char v18; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 v19; // [rsp+98h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v18 = 0;
  v4 = a3;
  if ( v3 )
  {
    v12 = *(unsigned __int16 *)(a1 + 54);
    v8 = *(_WORD *)(a1 + 48);
    v10 = (_WORD *)(v3 + v12);
    v17 = (_WORD *)(v3 + v12);
  }
  else
  {
    v7 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v7 + 4096) >= 0xFFFF )
      v8 = -1;
    else
      v8 = v7 + 4096;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x4846744Eu);
    v17 = PoolWithTag;
    v10 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_6;
    memset(PoolWithTag, 0, v8);
    LOWORD(v12) = 0;
    *(_QWORD *)(a1 + 56) = v10;
    *(_WORD *)(a1 + 48) = v8;
    *(_WORD *)(a1 + 54) = 0;
  }
  v13 = *(_WORD *)(a1 + 50);
  v14 = v8 - v12;
  v19 = v14;
  if ( v13 )
  {
    if ( v14 <= v13 )
    {
      v19 = 0;
      v14 = 0;
    }
    else
    {
      v14 -= v13;
      v19 = v14;
    }
  }
  if ( v14 >= (unsigned __int16)(v4 + 4) )
    goto LABEL_16;
  if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, v4 + 4, (unsigned int)&v17, (unsigned int)&v19, (__int64)&v18) )
  {
    v10 = v17;
LABEL_16:
    *v10 = 0;
    v10[1] = v4;
    v15 = v10 + 2;
    memmove(v15, a2, (unsigned __int16)v4);
    v16 = (_WORD)v15 + v4;
    goto LABEL_17;
  }
  v16 = (__int16)v17;
LABEL_17:
  if ( v18 )
  {
LABEL_6:
    ++*(_DWORD *)(a1 + 72);
    return 0;
  }
  *(_WORD *)(a1 + 54) = v16 - *(_WORD *)(a1 + 56);
  return 1;
}
