/*
 * XREFs of IppPacketizeDatagramsForHeaderBuild @ 0x1C0181BBC
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C01812E0 (IppInspectBuildHeaders.c)
 * Callees:
 *     Ipv4pFillPacketChecksum @ 0x1C00C8658 (Ipv4pFillPacketChecksum.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     IppBuildFirstHeader @ 0x1C01806B0 (IppBuildFirstHeader.c)
 *     IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C018087C (IppComputeHeaderLengthAndFillExtensionHeaders.c)
 *     NetioGetDataBufferIfSafe @ 0x1C018276C (NetioGetDataBufferIfSafe.c)
 */

__int64 __fastcall IppPacketizeDatagramsForHeaderBuild(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int16 *v3; // r14
  __int64 v4; // r13
  int Header; // ebx
  struct _NET_BUFFER *Alignment; // rdi
  size_t v7; // r12
  int v8; // eax
  __int64 v9; // r14
  char v10; // dl
  ULONG v11; // r15d
  ULONG v12; // edx
  __int64 v13; // r9
  void *v14; // r14
  ULONG v15; // ecx
  void *DataBufferIfSafe; // rax
  void *v17; // rbx
  char v19; // [rsp+40h] [rbp-40h]
  unsigned int v20; // [rsp+44h] [rbp-3Ch] BYREF
  int v21; // [rsp+48h] [rbp-38h] BYREF
  ULONG v22; // [rsp+4Ch] [rbp-34h] BYREF
  void *Src; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-28h]
  ULONG v25[6]; // [rsp+60h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 208);
  Src = 0LL;
  v21 = 0;
  v3 = *(unsigned __int16 **)(v1 + 8);
  v24 = v3;
  v20 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  Header = IppComputeHeaderLengthAndFillExtensionHeaders(v4, a1, (__int64)v25, &v22, &v20, &v21);
  if ( Header >= 0 )
  {
    Alignment = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( Alignment )
    {
      v7 = v22;
      while ( 1 )
      {
        v8 = v3[61];
        v9 = 0LL;
        v10 = *(_BYTE *)(a1 + 32);
        v11 = v8 + *(unsigned __int16 *)(a1 + 60);
        v19 = v10;
        if ( v20 )
          break;
LABEL_8:
        v14 = Src;
        v15 = v24[61];
        if ( (*(_BYTE *)(a1 + 176) & 2) == 0 )
          v15 += 80;
        if ( Src )
        {
          Header = NdisRetreatNetBufferDataStart(Alignment, v7, v15, 0LL);
          if ( Header >= 0 )
          {
            DataBufferIfSafe = (void *)NetioGetDataBufferIfSafe(
                                         Alignment,
                                         (unsigned int)v7,
                                         *(unsigned __int16 *)(v4 + 42));
            v17 = DataBufferIfSafe;
            if ( !DataBufferIfSafe )
              return (unsigned int)-1073741670;
            memmove(DataBufferIfSafe, v14, v7);
            (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v4 + 240))(a1, v17, Alignment);
            Header = 0;
          }
        }
        else
        {
          Header = IppBuildFirstHeader(v15, Alignment, v4, a1, (char **)&Src, v7, v10);
        }
        if ( Header < 0 )
          return (unsigned int)Header;
        if ( (char *)v4 == Ipv4Global )
          Ipv4pFillPacketChecksum((__int64)Alignment);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        if ( !Alignment )
          return (unsigned int)Header;
        v3 = v24;
      }
      while ( 1 )
      {
        v12 = v25[2 * v9 + 1];
        v11 -= v12;
        Header = NdisRetreatNetBufferDataStart(Alignment, v12, v11, 0LL);
        if ( Header < 0 )
          break;
        LOBYTE(v13) = v19;
        Header = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _NET_BUFFER *, __int64, _QWORD))(((__int64)(int)v25[2 * v9] << 6) + v4 + 520))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL),
                   Alignment,
                   v13,
                   0LL);
        if ( Header < 0 )
          break;
        v10 = v25[2 * v9];
        v9 = (unsigned int)(v9 + 1);
        v19 = v10;
        if ( (unsigned int)v9 >= v20 )
          goto LABEL_8;
      }
    }
  }
  return (unsigned int)Header;
}
