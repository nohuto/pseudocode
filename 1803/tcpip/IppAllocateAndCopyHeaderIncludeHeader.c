/*
 * XREFs of IppAllocateAndCopyHeaderIncludeHeader @ 0x1C01527B8
 * Callers:
 *     IppProcessRawData @ 0x1C0010604 (IppProcessRawData.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppAllocateAndCopyHeaderIncludeHeader(
        __int64 a1,
        __int64 a2,
        const void *a3,
        const void *a4,
        const void *a5,
        _BYTE *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 v9; // r15
  PVOID v10; // r13
  struct _NET_BUFFER *v11; // r14
  __int64 v12; // rdx
  PVOID PoolWithTagPriority; // rsi
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  _QWORD *Alignment; // r14
  __int64 v19; // rdx
  char NumberOfBytes_4; // [rsp+64h] [rbp-7Dh]
  unsigned __int16 NumberOfBytes_6; // [rsp+66h] [rbp-7Bh]
  _BYTE Buf1[16]; // [rsp+A8h] [rbp-39h] BYREF
  _BYTE v27[16]; // [rsp+B8h] [rbp-29h] BYREF
  _BYTE v28[16]; // [rsp+C8h] [rbp-19h] BYREF

  v9 = a1;
  v10 = 0LL;
  v11 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x80uLL, 0x676E7049u, LowPoolPriority);
  if ( !PoolWithTagPriority )
    return (unsigned int)-1073741670;
  LOBYTE(v12) = 1;
  v15 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(v9 + 264))(v11, v12, 0LL);
  v16 = 2147483653LL;
  v14 = v15;
  if ( (int)(v15 + 0x80000000) < 0 )
  {
    if ( v15 != -2147483643 )
      goto LABEL_10;
  }
  else if ( v15 != -2147483643 )
  {
    goto LABEL_5;
  }
  ExFreePoolWithTag(PoolWithTagPriority, 0);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0LL, 0x676E7049u, LowPoolPriority);
  if ( !PoolWithTagPriority )
    return (unsigned int)-1073741670;
  NetioRetreatNetBuffer(v11, 0, 0);
  LOBYTE(v17) = 1;
  v14 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(v9 + 264))(v11, v17, 0LL);
  if ( v14 < 0 )
    goto LABEL_6;
LABEL_10:
  if ( !*((_BYTE *)PoolWithTagPriority + *(unsigned __int16 *)(v9 + 44)) )
  {
    if ( (*(unsigned int (__fastcall **)(const void *, __int64))(v9 + 176))(a5, v16) == 3 )
    {
      *(_BYTE *)(a2 + 178) |= 0x10u;
    }
    else if ( (*(unsigned int (__fastcall **)(const void *))(v9 + 176))(a5) == 4 )
    {
      *(_BYTE *)(a2 + 178) |= 0x20u;
    }
  }
  Alignment = (_QWORD *)v11->Link.Alignment;
  if ( Alignment )
  {
    v10 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0LL, 0x676E7049u, LowPoolPriority);
    if ( v10 )
    {
      while ( 1 )
      {
        LOBYTE(v19) = 1;
        NumberOfBytes_6 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
        v14 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v9 + 264))(Alignment, v19, 0LL);
        if ( v14 < 0 )
          break;
        if ( NumberOfBytes_4 != *a6
          || memcmp(Buf1, a3, NumberOfBytes_6)
          || memcmp(v27, a4, NumberOfBytes_6)
          || memcmp(v28, a5, NumberOfBytes_6) )
        {
          v14 = -1073741285;
          goto LABEL_5;
        }
        Alignment = (_QWORD *)*Alignment;
        v9 = a1;
        if ( !Alignment )
          goto LABEL_5;
      }
      v14 = -1073741285;
    }
    else
    {
      v14 = -1073741670;
    }
    goto LABEL_6;
  }
LABEL_5:
  if ( v14 < 0 )
  {
LABEL_6:
    ExFreePoolWithTag(PoolWithTagPriority, 0);
    goto LABEL_28;
  }
  *a7 = PoolWithTagPriority;
  *a8 = 0;
LABEL_28:
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  return (unsigned int)v14;
}
