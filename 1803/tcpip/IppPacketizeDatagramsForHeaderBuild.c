/*
 * XREFs of IppPacketizeDatagramsForHeaderBuild @ 0x1C0153F00
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     IppBuildFirstHeader @ 0x1C0152B1C (IppBuildFirstHeader.c)
 *     IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C0152D34 (IppComputeHeaderLengthAndFillExtensionHeaders.c)
 *     NetioGetDataBufferIfSafe @ 0x1C0154A88 (NetioGetDataBufferIfSafe.c)
 *     Ipv4pFillPacketChecksum @ 0x1C017AE94 (Ipv4pFillPacketChecksum.c)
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
  __int64 v14; // rdx
  ULONG v15; // ecx
  void *v16; // r14
  void *DataBufferIfSafe; // rax
  void *v18; // rbx
  char v20; // [rsp+40h] [rbp-40h]
  unsigned int v21; // [rsp+44h] [rbp-3Ch] BYREF
  ULONG v22; // [rsp+48h] [rbp-38h] BYREF
  int v23; // [rsp+4Ch] [rbp-34h] BYREF
  void *Src; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v25; // [rsp+58h] [rbp-28h]
  ULONG v26[6]; // [rsp+60h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 208);
  Src = 0LL;
  v23 = 0;
  v3 = *(unsigned __int16 **)(v1 + 8);
  v25 = v3;
  v21 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  Header = IppComputeHeaderLengthAndFillExtensionHeaders(v4, a1, (__int64)v26, &v22, &v21, &v23);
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
        v20 = v10;
        if ( v21 )
          break;
LABEL_8:
        v15 = v25[61];
        if ( (*(_BYTE *)(a1 + 176) & 2) == 0 )
          v15 += 80;
        v16 = Src;
        if ( Src )
        {
          Header = NdisRetreatNetBufferDataStart(Alignment, v7, v15, 0LL);
          if ( Header >= 0 )
          {
            DataBufferIfSafe = (void *)NetioGetDataBufferIfSafe(
                                         Alignment,
                                         (unsigned int)v7,
                                         *(unsigned __int16 *)(v4 + 42));
            v18 = DataBufferIfSafe;
            if ( !DataBufferIfSafe )
              return (unsigned int)-1073741670;
            memmove(DataBufferIfSafe, v16, v7);
            (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v4 + 256))(a1, v18, Alignment);
            Header = 0;
          }
        }
        else
        {
          Header = IppBuildFirstHeader(v15, Alignment, v4, a1, (char **)&Src, v7, v10);
        }
        if ( Header < 0 )
          return (unsigned int)Header;
        if ( (int *)v4 == &Ipv4Global )
          Ipv4pFillPacketChecksum(Alignment);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        if ( !Alignment )
          return (unsigned int)Header;
        v3 = v25;
      }
      while ( 1 )
      {
        v12 = v26[2 * v9 + 1];
        v11 -= v12;
        Header = NdisRetreatNetBufferDataStart(Alignment, v12, v11, 0LL);
        if ( Header < 0 )
          break;
        v14 = *(_QWORD *)(a1 + 192);
        LOBYTE(v13) = v20;
        v22 = v26[2 * v9];
        Header = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _NET_BUFFER *, __int64, _QWORD))(((__int64)(int)v22 << 6) + v4 + 536))(
                   a1,
                   *(_QWORD *)(v14 + 40),
                   Alignment,
                   v13,
                   0LL);
        if ( Header < 0 )
          break;
        v10 = v22;
        v9 = (unsigned int)(v9 + 1);
        v20 = v22;
        if ( (unsigned int)v9 >= v21 )
          goto LABEL_8;
      }
    }
  }
  return (unsigned int)Header;
}
