/*
 * XREFs of IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0180294
 * Callers:
 *     IppProcessRawData @ 0x1C003E504 (IppProcessRawData.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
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
  PVOID v10; // r12
  struct _NET_BUFFER *v11; // r14
  __int64 v12; // rdx
  PVOID PoolWithTagPriority; // rsi
  __int64 v14; // r8
  const wchar_t *v15; // r9
  int v16; // ebx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  _QWORD *Alignment; // r14
  __int64 v21; // rdx
  __int64 v22; // r8
  char NumberOfBytes_4; // [rsp+64h] [rbp-7Dh]
  unsigned __int16 NumberOfBytes_6; // [rsp+66h] [rbp-7Bh]
  _QWORD Buf1[2]; // [rsp+A8h] [rbp-39h] BYREF
  _QWORD v30[2]; // [rsp+B8h] [rbp-29h] BYREF
  _QWORD v31[2]; // [rsp+C8h] [rbp-19h] BYREF

  v9 = a1;
  v10 = 0LL;
  v11 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x80uLL, 0x676E7049u, LowPoolPriority);
  if ( !PoolWithTagPriority )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return (unsigned int)-1073741670;
    v15 = L"IPv6 header-include header (IPNG)";
LABEL_5:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v15);
    return (unsigned int)-1073741670;
  }
  LOBYTE(v12) = 1;
  v17 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(v9 + 248))(v11, v12, 0LL);
  v18 = 2147483653LL;
  v16 = v17;
  if ( (int)(v17 + 0x80000000) < 0 )
  {
    if ( v17 != -2147483643 )
      goto LABEL_17;
  }
  else if ( v17 != -2147483643 )
  {
    goto LABEL_9;
  }
  ExFreePoolWithTag(PoolWithTagPriority, 0);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0LL, 0x676E7049u, LowPoolPriority);
  if ( !PoolWithTagPriority )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return (unsigned int)-1073741670;
    v15 = L"IPv6 header-include header 2 (IPNG)";
    goto LABEL_5;
  }
  NetioRetreatNetBuffer(v11, 0, 0);
  LOBYTE(v19) = 1;
  v16 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(v9 + 248))(v11, v19, 0LL);
  if ( v16 < 0 )
    goto LABEL_10;
LABEL_17:
  if ( !*((_BYTE *)PoolWithTagPriority + *(unsigned __int16 *)(v9 + 44)) )
  {
    if ( (*(unsigned int (__fastcall **)(const void *, __int64))(v9 + 160))(a5, v18) == 3 )
    {
      *(_BYTE *)(a2 + 178) |= 0x10u;
    }
    else if ( (*(unsigned int (__fastcall **)(const void *))(v9 + 160))(a5) == 4 )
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
        v30[0] = 0LL;
        v30[1] = 0LL;
        LOBYTE(v21) = 1;
        v31[0] = 0LL;
        v31[1] = 0LL;
        Buf1[0] = 0LL;
        Buf1[1] = 0LL;
        NumberOfBytes_6 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
        v16 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v9 + 248))(Alignment, v21, 0LL);
        if ( v16 < 0 )
          break;
        if ( NumberOfBytes_4 != *a6
          || memcmp(Buf1, a3, NumberOfBytes_6)
          || memcmp(v30, a4, NumberOfBytes_6)
          || memcmp(v31, a5, NumberOfBytes_6) )
        {
          v16 = -1073741285;
          goto LABEL_9;
        }
        Alignment = (_QWORD *)*Alignment;
        v9 = a1;
        if ( !Alignment )
          goto LABEL_9;
      }
      v16 = -1073741285;
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v22,
          L"net buffer for IPv6 header (IPNG)");
      v16 = -1073741670;
    }
    goto LABEL_10;
  }
LABEL_9:
  if ( v16 < 0 )
  {
LABEL_10:
    ExFreePoolWithTag(PoolWithTagPriority, 0);
    goto LABEL_38;
  }
  *a7 = PoolWithTagPriority;
  *a8 = 0;
LABEL_38:
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  return (unsigned int)v16;
}
