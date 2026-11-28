/*
 * XREFs of TcpTcbExtractDatagram @ 0x1C002BA30
 * Callers:
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C0149FC8 (TcpTcbEarlyReceive.c)
 * Callees:
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0phhqhq @ 0x1C01494F8 (McTemplateK0phhqhq.c)
 */

__int64 __fastcall TcpTcbExtractDatagram(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // r8d
  int v11; // edx
  __int64 result; // rax
  __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // r9
  int v16; // eax
  const GUID *v17; // r8
  __int64 v18; // r9
  char v19; // cl
  int v20; // [rsp+50h] [rbp-88h] BYREF
  int v21; // [rsp+54h] [rbp-84h] BYREF
  _QWORD v22[3]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-68h] BYREF
  int *v24; // [rsp+90h] [rbp-48h]
  __int64 v25; // [rsp+98h] [rbp-40h]
  int *v26; // [rsp+A0h] [rbp-38h]
  __int64 v27; // [rsp+A8h] [rbp-30h]

  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)a3 = a2;
  v9 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 24) = v9;
  *(_DWORD *)(a3 + 32) = _byteswap_ulong(*(_DWORD *)(v9 + 4));
  *(_DWORD *)(a3 + 36) = _byteswap_ulong(*(_DWORD *)(v9 + 8));
  v10 = *(unsigned __int8 *)(v9 + 13);
  *(_BYTE *)(a3 + 48) = v10;
  *(_DWORD *)(a3 + 40) = (unsigned __int16)__ROR2__(*(_WORD *)(v9 + 14), 8) << *(_BYTE *)(a1 + 688);
  v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) + (v10 & 1) + ((v10 >> 1) & 1);
  *(_DWORD *)(a3 + 44) = v11;
  *(_BYTE *)(a3 + 49) = 0;
  *(_BYTE *)(a3 + 50) = (*(_DWORD *)(v8 + 92) & 3) == 3;
  *(_QWORD *)(a3 + 52) = 1LL;
  result = *(_QWORD *)(a2 + 8);
  if ( *(_WORD *)(result + 320) )
  {
    v13 = *(_WORD *)(a1 + 690);
    if ( (v13 & 4) == 0 )
    {
      *(_WORD *)(a1 + 690) = v13 | 4;
      v14 = *(_QWORD *)(a1 + 760);
      if ( v14 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 24LL);
        if ( _InterlockedIncrement((volatile signed __int32 *)(v15 + 144)) == 1 )
        {
          v16 = *(_DWORD *)(v15 + 104);
          if ( (v16 & 4) == 0 )
          {
            *(_DWORD *)(v15 + 104) = v16 | 4;
            if ( hProvider > 5u )
            {
              if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
              {
                v20 = *(_DWORD *)(v18 + 100);
                v21 = *(unsigned __int16 *)(v18 + 90);
                v24 = &v20;
                v26 = &v21;
                v25 = 4LL;
                v27 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1C01D0295,
                  v17,
                  (LPCGUID)v18,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
          }
        }
      }
    }
    *(_WORD *)(a3 + 52) = *(_WORD *)(*(_QWORD *)(a2 + 8) + 320LL);
    result = *(unsigned int *)(a3 + 44);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 328LL);
    *(_QWORD *)(a4 + 8) += result;
    ++*(_QWORD *)(a4 + 16);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      result = (unsigned __int8)byte_1C0206F32;
      if ( byte_1C0206F32 < 0 )
      {
        v19 = *(_BYTE *)(a3 + 48);
        v22[0] = a1;
        v22[1] = 0LL;
        return McTemplateK0phhqhq(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 v11,
                 (unsigned int)v22,
                 a1,
                 *(_WORD *)(a3 + 52),
                 *(_WORD *)(a3 + 54),
                 *(_DWORD *)(a3 + 56),
                 v19,
                 *(_BYTE *)(a3 + 50));
      }
    }
  }
  return result;
}
