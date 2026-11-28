/*
 * XREFs of TcpTcbExtractDatagram @ 0x1C0020720
 * Callers:
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C010F7E4 (TcpTcbEarlyReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     McTemplateK0phhqhq @ 0x1C010E8E0 (McTemplateK0phhqhq.c)
 */

__int64 __fastcall TcpTcbExtractDatagram(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v8; // r9
  __int64 v9; // rcx
  const GUID *v10; // r8
  __int64 result; // rax
  __int16 v12; // ax
  __int64 v13; // rax
  int v14; // eax
  char v15; // cl
  int v16; // [rsp+50h] [rbp-88h] BYREF
  int v17; // [rsp+54h] [rbp-84h] BYREF
  _QWORD v18[3]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-68h] BYREF
  int *v20; // [rsp+90h] [rbp-48h]
  __int64 v21; // [rsp+98h] [rbp-40h]
  int *v22; // [rsp+A0h] [rbp-38h]
  __int64 v23; // [rsp+A8h] [rbp-30h]

  v4 = a2;
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)a3 = a2;
  v9 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 24) = v9;
  *(_DWORD *)(a3 + 32) = _byteswap_ulong(*(_DWORD *)(v9 + 4));
  *(_DWORD *)(a3 + 36) = _byteswap_ulong(*(_DWORD *)(v9 + 8));
  v10 = (const GUID *)*(unsigned __int8 *)(v9 + 13);
  *(_BYTE *)(a3 + 48) = (_BYTE)v10;
  *(_DWORD *)(a3 + 40) = (unsigned __int16)__ROR2__(*(_WORD *)(v9 + 14), 8) << *(_BYTE *)(a1 + 616);
  LODWORD(a2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL)
              + ((unsigned __int8)v10 & 1)
              + (((unsigned int)v10 >> 1) & 1);
  *(_DWORD *)(a3 + 44) = a2;
  *(_BYTE *)(a3 + 49) = 0;
  *(_BYTE *)(a3 + 50) = (*(_BYTE *)(v8 + 92) & 3) == 3;
  *(_QWORD *)(a3 + 52) = 1LL;
  result = *(_QWORD *)(v4 + 8);
  if ( *(_WORD *)(result + 320) )
  {
    v12 = *(_WORD *)(a1 + 618);
    if ( (v12 & 4) == 0 )
    {
      *(_WORD *)(a1 + 618) = v12 | 4;
      v13 = *(_QWORD *)(a1 + 688);
      if ( v13 )
      {
        a2 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 24LL);
        if ( _InterlockedIncrement((volatile signed __int32 *)(a2 + 208)) == 1 )
        {
          v14 = *(_DWORD *)(a2 + 168);
          if ( (v14 & 0x20) == 0 )
          {
            *(_DWORD *)(a2 + 168) = v14 | 0x20;
            if ( hProvider > 5u
              && (qword_1C01E18A0 & 0x200000000000LL) != 0
              && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
            {
              v16 = *(_DWORD *)(a2 + 164);
              v17 = *(unsigned __int16 *)(a2 + 154);
              v20 = &v16;
              v22 = &v17;
              v21 = 4LL;
              v23 = 4LL;
              TlgWrite(
                (TraceLoggingHProvider)&hProvider,
                &unk_1C01B6A5A,
                v10,
                (LPCGUID)0x200000000000LL,
                4u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
      }
    }
    *(_WORD *)(a3 + 52) = *(_WORD *)(*(_QWORD *)(v4 + 8) + 320LL);
    result = *(unsigned int *)(a3 + 44);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 328LL);
    *(_QWORD *)(a4 + 8) += result;
    ++*(_QWORD *)(a4 + 16);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v15 = *(_BYTE *)(a3 + 48);
      v18[0] = a1;
      v18[1] = 0LL;
      return McTemplateK0phhqhq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               a2,
               (unsigned int)v18,
               a1,
               *(_WORD *)(a3 + 52),
               *(_WORD *)(a3 + 54),
               *(_DWORD *)(a3 + 56),
               v15,
               *(_BYTE *)(a3 + 50));
    }
  }
  return result;
}
