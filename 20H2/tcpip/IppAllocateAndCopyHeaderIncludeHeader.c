/*
 * XREFs of IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015CB80
 * Callers:
 *     IppProcessRawData @ 0x1C0086378 (IppProcessRawData.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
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
  struct _NET_BUFFER *v10; // r14
  PVOID v11; // r12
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
  __int64 v23; // rax
  unsigned __int16 v25; // [rsp+6Ch] [rbp-75h]
  __int128 Buf1; // [rsp+A8h] [rbp-39h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-29h] BYREF
  __int128 v31; // [rsp+C8h] [rbp-19h] BYREF

  v9 = a1;
  v10 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v11 = 0LL;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x80uLL, 0x676E7049u, LowPoolPriority);
  if ( !PoolWithTagPriority )
  {
    if ( dword_1C0200D24 != 1 || (byte_1C0208D83 & 8) == 0 )
      return (unsigned int)-1073741670;
    v15 = L"IPv6 header-include header (IPNG)";
LABEL_5:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v15);
    return (unsigned int)-1073741670;
  }
  LOBYTE(v12) = 1;
  v17 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(v9 + 256))(v10, v12, 0LL);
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
    if ( dword_1C0200D24 != 1 || (byte_1C0208D83 & 8) == 0 )
      return (unsigned int)-1073741670;
    v15 = L"IPv6 header-include header 2 (IPNG)";
    goto LABEL_5;
  }
  NetioRetreatNetBuffer(v10, 0, 0);
  LOBYTE(v19) = 1;
  v16 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(v9 + 256))(v10, v19, 0LL);
  if ( v16 < 0 )
    goto LABEL_10;
LABEL_17:
  if ( !*((_BYTE *)PoolWithTagPriority + *(unsigned __int16 *)(v9 + 44)) )
  {
    if ( (*(unsigned int (__fastcall **)(const void *, __int64))(v9 + 168))(a5, v18) == 3 )
    {
      *(_BYTE *)(a2 + 178) |= 0x10u;
    }
    else if ( (*(unsigned int (__fastcall **)(const void *))(v9 + 168))(a5) == 4 )
    {
      *(_BYTE *)(a2 + 178) |= 0x20u;
    }
  }
  Alignment = (_QWORD *)v10->Link.Alignment;
  if ( Alignment )
  {
    v11 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0LL, 0x676E7049u, LowPoolPriority);
    if ( v11 )
    {
      while ( 1 )
      {
        v23 = *(_QWORD *)(v9 + 16);
        LOBYTE(v21) = 1;
        v30 = 0LL;
        v31 = 0LL;
        Buf1 = 0LL;
        v25 = *(_WORD *)(v23 + 6);
        v16 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v9 + 256))(Alignment, v21, 0LL);
        if ( v16 < 0 )
          break;
        if ( *a6 || memcmp(&Buf1, a3, v25) || memcmp(&v30, a4, v25) || memcmp(&v31, a5, v25) )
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
      if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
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
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)v16;
}
