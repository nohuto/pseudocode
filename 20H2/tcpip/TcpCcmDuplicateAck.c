/*
 * XREFs of TcpCcmDuplicateAck @ 0x1C000AA38
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000A62C (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     ChangeHystartState @ 0x1C000A2E0 (ChangeHystartState.c)
 *     UpdateWindowMax @ 0x1C000A340 (UpdateWindowMax.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C00FE41C (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     LedbatDuplicateAck @ 0x1C01163C4 (LedbatDuplicateAck.c)
 *     CTcpDuplicateAck @ 0x1C0118370 (CTcpDuplicateAck.c)
 */

void __fastcall TcpCcmDuplicateAck(__int64 a1)
{
  unsigned int v2; // r10d
  unsigned int *v3; // rdi
  unsigned int v4; // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  char v9; // r15
  char v10; // bp
  unsigned int v11; // r14d
  __int64 v12; // rcx
  int v13; // r12d
  int v14; // r13d
  __int64 v15; // r9
  int v16; // r9d
  unsigned int v17; // r9d
  int v18; // edx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ebp
  char v22; // r11
  int v23; // r8d
  bool v24; // cc
  unsigned int v25; // edx
  unsigned int v26; // [rsp+20h] [rbp-98h]
  unsigned int v27; // [rsp+70h] [rbp-48h]
  _QWORD v28[2]; // [rsp+78h] [rbp-40h] BYREF

  if ( (*(_WORD *)(a1 + 690) & 0x800) == 0 )
    return;
  v2 = *(unsigned __int8 *)(a1 + 160);
  v3 = (unsigned int *)(a1 + 192);
  v4 = *(_DWORD *)(a1 + 192);
  v5 = (*(_BYTE *)(a1 + 680) & 7) - 1;
  if ( (*(_BYTE *)(a1 + 680) & 7) == 1 )
  {
    v21 = *(unsigned __int16 *)(a1 + 670);
    v22 = *(_BYTE *)(a1 + 681) & 1;
    v23 = *(_DWORD *)(a1 + 164);
    v24 = (unsigned __int8)v2 <= 3u;
    if ( (_BYTE)v2 == 3 )
    {
      v25 = v4;
      if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 700) > 0 )
      {
        v25 = v21 * v23;
LABEL_38:
        if ( v21 <= 0xA || v4 >> 1 >= v25 )
        {
          if ( v25 <= v4 >> 1 )
            v25 = v4 >> 1;
        }
        else
        {
          v25 = 10 * v23;
        }
        *(_DWORD *)(a1 + 196) = v25;
        *v3 = v25;
      }
LABEL_44:
      if ( !v22 )
        *v3 = v25 + 2 * v23 + v23;
      goto LABEL_13;
    }
LABEL_46:
    if ( !v24 && !v22 )
      *v3 = v23 + v4;
    goto LABEL_13;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v9 = v2;
          v10 = *(_BYTE *)(a1 + 681) & 1;
          v11 = *(_DWORD *)(a1 + 164);
          v12 = a1 + 208;
          v13 = *(_DWORD *)(a1 + 700);
          v14 = *(_DWORD *)(a1 + 124);
          v27 = *(unsigned __int16 *)(a1 + 670);
          if ( v2 > 3 )
          {
            if ( !v10 )
              *v3 = v11 + v4;
          }
          else if ( v2 == 3 && v14 - v13 > 0 )
          {
            ChangeHystartState(v12, 2, v4, *(_DWORD *)(a1 + 196));
            UpdateWindowMax(a1 + 208, *v3, v11, 0);
            v16 = 10;
            if ( v27 < 0xA )
              v16 = v27;
            v17 = v11 * v16;
            v12 = a1 + 208;
            if ( v17 <= 7 * *v3 / 0xA )
              v17 = 7 * *v3 / 0xA;
            *v3 = v17;
            *(_DWORD *)(a1 + 196) = v17;
            if ( !v10 )
              *v3 += 3 * v11;
          }
          v15 = v12 - 208;
          if ( dword_1C0200D24 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v15 + 690) & 0x200) != 0)
            && (byte_1C0208D82 & 0x10) != 0 )
          {
            v20 = *(_DWORD *)(a1 + 196);
            v28[1] = 0LL;
            v26 = *v3;
            v28[0] = v12 - 208;
            McTemplateK0pqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CUBIC_DATA_TRANSFER_DUP_ACK,
              (unsigned int)v28,
              v15,
              v26,
              v20,
              v9,
              v14,
              v13);
          }
        }
      }
      else
      {
        LedbatDuplicateAck(a1 + 208, (_DWORD)v3, a1 + 196, *(_DWORD *)(a1 + 124), *(_DWORD *)(a1 + 700));
      }
      goto LABEL_13;
    }
    v21 = *(unsigned __int16 *)(a1 + 670);
    v22 = *(_BYTE *)(a1 + 681) & 1;
    v23 = *(_DWORD *)(a1 + 164);
    v24 = (unsigned __int8)v2 <= 3u;
    if ( (_BYTE)v2 == 3 )
    {
      v25 = v4;
      if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 700) > 0 )
      {
        v25 = v23 * v21;
        goto LABEL_38;
      }
      goto LABEL_44;
    }
    goto LABEL_46;
  }
  CTcpDuplicateAck(a1 + 208, (_DWORD)v3, a1 + 196, *(_DWORD *)(a1 + 124), *(_DWORD *)(a1 + 700));
LABEL_13:
  if ( *v3 < v4 )
  {
    v18 = *(_DWORD *)(a1 + 132);
    if ( *(_DWORD *)(a1 + 124) != v18 )
      --v18;
    *(_DWORD *)(a1 + 700) = v18;
    v19 = *(_DWORD *)(a1 + 692);
    if ( (v19 & 0x2000) != 0 )
      *(_DWORD *)(a1 + 692) = v19 | 0x8000;
  }
}
