/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C0085A90
 * Callers:
 *     TcpCheckBHMode @ 0x1C008599C (TcpCheckBHMode.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C0087798 (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C009115C (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00914A0 (InetInitializeSessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C00A44E0 (TcpRecomputeMss.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 *     InetQuerySessionInformationAf @ 0x1C00F59F4 (InetQuerySessionInformationAf.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1C011AC08 (McTemplateK0pqqz_EtwWriteTransfer.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  __int64 v2; // r9
  char v3; // r14
  __int64 v4; // rcx
  __int64 *v5; // rsi
  __int64 v6; // rax
  int v7; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  const wchar_t *v12; // rax
  PDEVICE_OBJECT v13; // r10
  __int64 v14; // rdx
  int v15; // eax
  int SessionInformationAf; // eax
  __int64 *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax
  int PathInfoAf; // eax
  char v22; // cl
  int v23; // ecx
  int v24; // [rsp+28h] [rbp-120h]
  int v25; // [rsp+30h] [rbp-118h]
  int v26; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v27[3]; // [rsp+D0h] [rbp-78h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-60h]
  _QWORD v29[18]; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v30; // [rsp+188h] [rbp+40h] BYREF
  __int64 v31; // [rsp+190h] [rbp+48h]

  v26 = 0;
  memset(v29, 0, 0x88uLL);
  v3 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)) < 8 )
  {
    if ( dword_1C0200D24 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0
      || (byte_1C0208D81 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v12 = L"not enough data unacked";
LABEL_29:
    v30 = a1;
    v31 = 0LL;
    McTemplateK0pqqz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_BLACKHOLE_DETECTION_FAILED,
      (unsigned int)&v30,
      a1,
      0,
      0,
      (__int64)v12);
    goto LABEL_9;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 640) == *(_BYTE *)(v4 + 163) )
  {
    if ( dword_1C0200D24 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0
      || (byte_1C0208D81 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v12 = L"max data retransmission exceeded";
    goto LABEL_29;
  }
  v5 = (__int64 *)(a1 + 768);
  v27[0] = *(_QWORD *)(a1 + 24);
  v27[2] = v29;
  v27[1] = *(_QWORD *)(a1 + 768);
  v6 = *(_QWORD *)(v4 + 48);
  v28 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 80))(v27);
  v2 = (unsigned int)v7;
  if ( v7 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v14 = 10LL;
    goto LABEL_36;
  }
  if ( v29[14] != *(_QWORD *)(a1 + 776) )
  {
    if ( dword_1C0200D24 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0
      || (byte_1C0208D81 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v12 = L"next hop change on TCB";
    goto LABEL_29;
  }
  if ( BYTE4(v29[13]) == 1 )
  {
    if ( dword_1C0200D24 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0
      || (byte_1C0208D81 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v12 = L"FULL ack received on TCB";
    goto LABEL_29;
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v9 + 24) != 2 )
    goto LABEL_21;
  if ( !*v5 )
  {
    v15 = InetInitializeSessionInformationAf(v9, a1 + 768);
    v2 = (unsigned int)v15;
    if ( v15 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_9;
      }
      v14 = 11LL;
      goto LABEL_36;
    }
  }
  SessionInformationAf = InetQuerySessionInformationAf(
                           *(_QWORD *)(a1 + 16),
                           *v5,
                           **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
                           0,
                           14,
                           (__int64)&v26,
                           4,
                           (__int64)&v30);
  v2 = (unsigned int)SessionInformationAf;
  if ( SessionInformationAf >= 0 && v26 )
  {
    v17 = *(__int64 **)(a1 + 24);
    v18 = *(_QWORD *)(a1 + 760);
    v19 = *v5;
    v26 = 0;
    v20 = InetSetSessionInformationAf(
            *(_QWORD *)(a1 + 16),
            v19,
            v18,
            **(_QWORD **)(*v17 + 8),
            ***(_DWORD ***)(*v17 + 8),
            *v17,
            0LL,
            0LL,
            0LL,
            0,
            14,
            (__int64)&v26,
            4,
            0LL,
            0,
            (__int64)&v30,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
    v2 = (unsigned int)v20;
    if ( v20 >= 0 )
    {
      PathInfoAf = InetQueryPathInfoAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), *v5, (unsigned int)v29, 0LL);
      v22 = BYTE1(v29[15]);
      if ( PathInfoAf < 0 )
        v22 = 1;
      BYTE1(v29[15]) = v22;
      if ( v22 || (v23 = 0, !v26) )
        v23 = 0x20000;
      *(_DWORD *)(a1 + 692) = v23 | *(_DWORD *)(a1 + 692) & 0xFFFDFFFF;
LABEL_21:
      v10 = (unsigned int)v28;
      v11 = HIDWORD(v29[2]);
      *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 164);
      TcpRecomputeMss(a1, v11, v10);
      ++*(_BYTE *)(a1 + 169);
      *(_WORD *)(a1 + 120) |= 0x400u;
      --*(_BYTE *)(a1 + 640);
      if ( dword_1C0200D24 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (byte_1C0208D81 & 8) != 0 )
      {
        v31 = 0LL;
        v25 = *(_DWORD *)(a1 + 180);
        v24 = *(_DWORD *)(a1 + 164);
        v30 = a1;
        McTemplateK0pqqz_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BLACKHOLE_DETECTION_ENTRY,
          (unsigned int)&v30,
          a1,
          v24,
          v25,
          (__int64)&unk_1C01CBF9C);
      }
      v3 = 1;
      goto LABEL_9;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v14 = 13LL;
LABEL_36:
    WPP_SF_d(*((_QWORD *)v13 + 3), v14, &WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids, v2);
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids,
      (unsigned int)SessionInformationAf,
      v26);
  }
LABEL_9:
  if ( v29[14] )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 128LL))(
      v29[14],
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL),
      v2);
  return v3;
}
