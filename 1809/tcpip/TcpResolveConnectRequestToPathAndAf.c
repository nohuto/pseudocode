/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C005BDA0
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005AA20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009A3AC (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00C1B50 (IN6ADDR_SETV4MAPPED.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00CD3C8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetInheritSessionInformationAf @ 0x1C01BAF48 (InetInheritSessionInformationAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BB180 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // rax
  __int16 *v12; // rdx
  int *v13; // rbx
  __int16 *v14; // r15
  __int64 v15; // r11
  __int64 v16; // r13
  __int64 *v17; // r9
  int v18; // r10d
  __int16 v19; // ax
  bool v20; // r8
  __int64 v21; // rax
  __int64 v22; // r15
  __int64 v23; // r14
  __int64 v24; // rax
  unsigned int v25; // ebx
  BOOLEAN v27; // al
  __int16 v28; // r9
  KIRQL v29; // r14
  __int64 v30; // rbx
  __int64 v31; // r15
  __int64 v32; // rax
  _QWORD *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // r8
  ADDRESS_FAMILY *v40; // r10
  UCHAR v41; // al
  int v42; // edx
  __int64 v43; // r8
  __int64 v44; // r10
  __int64 v45; // r8
  unsigned int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // xmm1_8
  __int64 v51; // rdx
  __int64 v52; // rax
  _QWORD *v53; // rcx
  __int64 v54; // r10
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  ADDRESS_FAMILY *v58; // r10
  UCHAR v59; // al
  int v60; // edx
  __int64 v61; // r8
  __int64 v62; // r10
  __int64 v63; // r9
  unsigned int v64; // ecx
  __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // eax
  __int64 v68; // xmm1_8
  __int64 v69; // r15
  KIRQL v70; // r14
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // r8
  ADDRESS_FAMILY *v74; // r10
  UCHAR v75; // al
  int v76; // edx
  __int64 v77; // r8
  __int64 v78; // r10
  char v79[4]; // [rsp+70h] [rbp-90h] BYREF
  int v80; // [rsp+74h] [rbp-8Ch]
  __int64 v81; // [rsp+78h] [rbp-88h]
  __int64 *v82; // [rsp+80h] [rbp-80h]
  int *v83; // [rsp+88h] [rbp-78h]
  __int64 v84; // [rsp+90h] [rbp-70h]
  __int128 v85; // [rsp+98h] [rbp-68h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-58h]
  int v87; // [rsp+B0h] [rbp-50h]
  int v88; // [rsp+B8h] [rbp-48h]
  __int64 v89; // [rsp+C0h] [rbp-40h]
  _QWORD *v90; // [rsp+C8h] [rbp-38h]
  _QWORD v91[3]; // [rsp+D0h] [rbp-30h] BYREF
  char v92; // [rsp+E8h] [rbp-18h]
  _QWORD v93[20]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v94[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v95[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v96[2]; // [rsp+1B0h] [rbp+B0h] BYREF

  v4 = *(_QWORD *)(a1 + 568);
  v5 = 0LL;
  v90 = (_QWORD *)a2;
  v79[0] = 0;
  v8 = *(_QWORD *)(v4 + 72);
  if ( v8 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(v8 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 568) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL) + 104LL);
    v45 = *(_QWORD *)(a1 + 568);
    if ( (*(_DWORD *)(*(_QWORD *)(v45 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v45 + 156) == 23 )
      {
        v46 = *(_DWORD *)(v45 + 180);
        v47 = 164LL;
      }
      else
      {
        v46 = 0;
        v47 = 160LL;
      }
      IN6ADDR_SETV4MAPPED(&v85, v45 + v47, v46, *(unsigned __int16 *)(v45 + 158));
      v48 = *(_QWORD *)(a1 + 568);
      v49 = v87;
      v50 = v86;
      *(_OWORD *)(v48 + 156) = v85;
      *(_QWORD *)(v48 + 172) = v50;
      *(_DWORD *)(v48 + 180) = v49;
      v45 = *(_QWORD *)(a1 + 568);
    }
    v51 = *(_QWORD *)(v45 + 72);
    v25 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (unsigned int)&TcpInetTransport,
            *(unsigned __int16 *)(v51 + 112),
            *(_QWORD *)(v45 + 224),
            *(_QWORD *)(v45 + 216),
            *(_QWORD *)(v51 + 96),
            (*(_DWORD *)(v51 + 28) & 8) != 0,
            v45 + 156,
            *(_QWORD *)(a1 + 752),
            v51 + 256,
            *(_QWORD *)(v51 + 40),
            v45 + 200,
            a2);
    if ( (v25 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 568) + 200LL) )
        return v25;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 272LL))(*(_QWORD *)(a1 + 752));
      v52 = *(_QWORD *)(a1 + 568);
      v53 = *(_QWORD **)(v52 + 72);
      v54 = *(_QWORD *)(v52 + 200);
      if ( v53[5] == v54 )
      {
        v5 = v53[32];
      }
      else if ( v54 == v53[35] )
      {
        v5 = v53[34];
      }
      InetInheritSessionInformationAf(*(_QWORD *)(v52 + 200), v5, a1 + 752, v79);
      v37 = (unsigned __int8)v79[0];
      goto LABEL_56;
    }
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
      return v25;
    v70 = KfRaiseIrql(2u);
    v55 = *(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL);
    v56 = *(_DWORD *)(v55 + 28) >> 3;
    LOBYTE(v56) = (*(_DWORD *)(v55 + 28) & 8) != 0;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(v55 + 40),
      v56,
      *(_QWORD *)(v55 + 96),
      *(unsigned __int16 *)(v55 + 114));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v57 = *(_QWORD *)(a1 + 568);
      v95[1] = 0LL;
      v95[0] = a1;
      SOCKADDR_SIZE(*(_WORD *)(v57 + 156));
      v59 = SOCKADDR_SIZE(*v58);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
        (unsigned int)v95,
        v59,
        v62,
        v60,
        v61,
        v25,
        0,
        0,
        a1,
        0);
    }
LABEL_113:
    KeLowerIrql(v70);
    return v25;
  }
  v9 = *(_QWORD *)(v4 + 64);
  if ( v9 && (*(_DWORD *)(v9 + 12) & 1) != 0 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(*(_QWORD *)(v4 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 568) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 96LL);
    v10 = *(_QWORD *)(a1 + 568);
    if ( (*(_DWORD *)(*(_QWORD *)(v10 + 64) + 12LL) & 8) != 0 )
    {
      v63 = *(unsigned __int16 *)(v10 + 158);
      if ( *(_WORD *)(v10 + 156) == 23 )
      {
        v64 = *(_DWORD *)(v10 + 180);
        v65 = 164LL;
      }
      else
      {
        v64 = 0;
        v65 = 160LL;
        v88 = 0;
      }
      IN6ADDR_SETV4MAPPED(&v85, v10 + v65, v64, v63);
      v66 = *(_QWORD *)(a1 + 568);
      v67 = v87;
      v68 = v86;
      *(_OWORD *)(v66 + 156) = v85;
      *(_QWORD *)(v66 + 172) = v68;
      *(_DWORD *)(v66 + 180) = v67;
      v10 = *(_QWORD *)(a1 + 568);
    }
    v11 = *(_QWORD *)(v10 + 64);
    v12 = (__int16 *)(v10 + 156);
    v13 = *(int **)(v10 + 224);
    v14 = 0LL;
    v15 = *(_QWORD *)(v10 + 216);
    v16 = *(_QWORD *)(a1 + 752);
    v17 = (__int64 *)(v11 + 184);
    v18 = *(_DWORD *)(v11 + 12) & 8;
    v81 = *(_QWORD *)(v11 + 24);
    v89 = *(_QWORD *)(v11 + 88);
    v80 = v18;
    v82 = (__int64 *)(v11 + 184);
    v84 = v15;
    v83 = v13;
    if ( !v13 )
    {
      v25 = -1073741808;
      goto LABEL_60;
    }
    v19 = *(_WORD *)(v11 + 104);
    if ( v19 )
    {
      v20 = v18 != 0;
      if ( !v18 )
      {
        if ( v19 != *v12
          || v19 == 23
          && (*v12 != 23
            ? (__int16 *)(v27 = 0)
            : (v27 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v10 + 164)), v12 = (__int16 *)(v10 + 156)),
              v27) )
        {
          v21 = 0LL;
        }
        else
        {
          v21 = v15;
        }
        *(_QWORD *)(v10 + 200) = v21;
        v22 = 4LL;
        if ( *v12 != 23 )
          v22 = 2LL;
        v14 = &v12[v22];
        goto LABEL_14;
      }
    }
    else
    {
      v20 = v18 != 0;
    }
    v28 = *v12;
    if ( *v12 == 23 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v10 + 164)) )
      {
        if ( v20 )
        {
          v30 = v15;
        }
        else
        {
          v29 = KfRaiseIrql(2u);
          RtlAcquireReadLockAtDpcLevel(&qword_1C0206AB0);
          v30 = qword_1C0206BA8;
          if ( qword_1C0206BA8 )
            CarAcquireCacheAwareReference(*(_QWORD *)(qword_1C0206BA8 + 16), 1LL);
          _InterlockedDecrement(dword_1C0206AB8);
          KeLowerIrql(v29);
          v18 = v80;
          v15 = v84;
        }
        *(_QWORD *)(v10 + 200) = v30;
        v13 = v83;
        v12 = (__int16 *)(v10 + 156);
        v31 = 10LL;
        if ( *(_WORD *)(v10 + 156) != 23 )
          v31 = 8LL;
        v14 = &v12[v31];
LABEL_45:
        v17 = v82;
LABEL_14:
        v23 = *(_QWORD *)(v10 + 200);
        if ( v23 )
        {
          v80 = *v13;
          if ( v18 || v15 != v23 )
            v83 = 0LL;
          if ( v16 )
          {
            if ( v15 == v23 )
              goto LABEL_21;
          }
          else if ( !v17 )
          {
            goto LABEL_48;
          }
          if ( v81 == v23 )
          {
            v16 = *v17;
LABEL_21:
            if ( *v12 == 23 )
              v24 = *((unsigned int *)v12 + 6);
            else
              v24 = 0LL;
            v81 = v24;
            memset(v93, 0, 0x98uLL);
            LODWORD(v93[7]) = v81;
            v93[2] = v16;
            LODWORD(v93[3]) = 0;
            v93[4] = 0LL;
            v93[8] = v14;
            if ( v83 )
              v93[0] = v83;
            else
              LODWORD(v93[1]) = v80;
            if ( v89 )
            {
              v93[9] = v89;
            }
            else
            {
              v93[11] = 0LL;
              LODWORD(v93[10]) = scopeid_unspecified;
            }
            v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v23 + 48) + 72LL))(
                    *(_QWORD *)(v23 + 40),
                    v93);
            *v90 = v93[15];
            if ( (v25 & 0x80000000) == 0 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 568) + 200LL) )
                return v25;
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 272LL))(*(_QWORD *)(a1 + 752));
              v32 = *(_QWORD *)(a1 + 568);
              v33 = *(_QWORD **)(v32 + 64);
              v34 = *(_QWORD *)(v32 + 200);
              if ( v33[3] == v34 )
              {
                v35 = v33[23];
              }
              else if ( v34 == v33[26] )
              {
                v35 = v33[25];
              }
              else
              {
                v35 = 0LL;
              }
              v91[0] = *(_QWORD *)(v34 + 40);
              v36 = *(_QWORD *)(v34 + 48);
              v91[1] = v35;
              if ( (*(int (__fastcall **)(_QWORD *))(v36 + 280))(v91) < 0 )
              {
                *(_QWORD *)(a1 + 752) = 0LL;
              }
              else
              {
                LOBYTE(v5) = v92;
                *(_QWORD *)(a1 + 752) = v91[2];
              }
              v37 = (unsigned __int8)v5;
LABEL_56:
              *(_DWORD *)(a1 + 692) ^= (*(_DWORD *)(a1 + 692) ^ (v37 << 18)) & 0x40000;
              return v25;
            }
            v38 = *(_QWORD *)(v10 + 200);
            if ( v38 != v84 )
              InetDereferenceAf(v38);
            goto LABEL_60;
          }
          if ( v23 == v17[3] )
          {
            v16 = v17[2];
            goto LABEL_21;
          }
LABEL_48:
          v16 = 0LL;
          goto LABEL_21;
        }
        v25 = -1073741305;
LABEL_60:
        if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
          return v25;
        v70 = KfRaiseIrql(2u);
        v71 = *(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL);
        v72 = *(_DWORD *)(v71 + 12) >> 3;
        LOBYTE(v72) = (*(_DWORD *)(v71 + 12) & 8) != 0;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v71 + 24),
          v72,
          *(_QWORD *)(v71 + 88),
          *(unsigned __int16 *)(v71 + 106));
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
          && Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v73 = *(_QWORD *)(a1 + 568);
          v96[1] = 0LL;
          v96[0] = a1;
          SOCKADDR_SIZE(*(_WORD *)(v73 + 156));
          v75 = SOCKADDR_SIZE(*v74);
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
            (unsigned int)v96,
            v75,
            v78,
            v76,
            v77,
            v25,
            0,
            0,
            a1,
            0);
        }
        goto LABEL_113;
      }
      v12 = (__int16 *)(v10 + 156);
    }
    if ( v20 || *(_WORD *)(v15 + 24) != v28 )
    {
      *(_QWORD *)(v10 + 200) = 0LL;
    }
    else
    {
      *(_QWORD *)(v10 + 200) = v15;
      v69 = 4LL;
      if ( *v12 != 23 )
        v69 = 2LL;
      v14 = &v12[v69];
    }
    goto LABEL_45;
  }
  *(_QWORD *)(v4 + 216) = 0LL;
  v39 = *(_QWORD *)(a1 + 568);
  LOBYTE(a4) = *(_BYTE *)(a1 + 682) & 1;
  v25 = InetResolveSockAddrPairToPathAndAf(
          (int)v39 + 240,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v39 + 224),
          a4,
          (SOCKADDR_IN6 *)(v39 + 128),
          v39 + 156,
          *(_QWORD *)(a1 + 752),
          0LL,
          0LL,
          v39 + 194,
          v39 + 240,
          v39 + 200,
          a2);
  if ( (v25 & 0x80000000) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v94[0] = a1;
    v94[1] = 0LL;
    SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 568) + 156LL));
    v41 = SOCKADDR_SIZE(*v40);
    McTemplateK0qbr0qbr2qqqpx(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)v94,
      v41,
      v44,
      v42,
      v43,
      v25,
      0,
      0,
      a1,
      0);
  }
  return v25;
}
