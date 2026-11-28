/*
 * XREFs of NtfsTelemetryHardLink @ 0x1C00B2FB0
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 * Callees:
 *     RtlStringCbCopyNW @ 0x1C0001D40 (RtlStringCbCopyNW.c)
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C0021C90 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryHardLink(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  int v6; // ebx
  bool v7; // si
  unsigned __int16 v8; // ax
  int v9; // r8d
  unsigned int v10; // eax
  int v11; // edi
  __int64 v12; // rcx
  _WORD *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  _DWORD v16[4]; // [rsp+30h] [rbp-F8h] BYREF
  int v17; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-E0h]
  __int64 v19; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 *v21; // [rsp+80h] [rbp-A8h]
  int v22; // [rsp+88h] [rbp-A0h]
  int v23; // [rsp+8Ch] [rbp-9Ch]
  __int64 v24; // [rsp+90h] [rbp-98h]
  int v25; // [rsp+98h] [rbp-90h]
  int v26; // [rsp+9Ch] [rbp-8Ch]
  int *v27; // [rsp+A0h] [rbp-88h]
  int v28; // [rsp+A8h] [rbp-80h]
  int v29; // [rsp+ACh] [rbp-7Ch]
  __int64 v30; // [rsp+B0h] [rbp-78h]
  int v31; // [rsp+B8h] [rbp-70h]
  int v32; // [rsp+BCh] [rbp-6Ch]
  __int64 v33; // [rsp+C0h] [rbp-68h]
  int v34; // [rsp+C8h] [rbp-60h]
  int v35; // [rsp+CCh] [rbp-5Ch]
  _BYTE v36[16]; // [rsp+D0h] [rbp-58h] BYREF
  _DWORD *v37; // [rsp+E0h] [rbp-48h]
  int v38; // [rsp+E8h] [rbp-40h]
  int v39; // [rsp+ECh] [rbp-3Ch]

  v6 = 0;
  memset(&v16[1], 0, 12);
  v7 = 0;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 8548), 1u);
  v18 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8864) > qword_1C008F768 )
  {
    *(_QWORD *)(a1 + 8864) = MEMORY[0xFFFFF78000000014];
    v8 = *a2;
    if ( *a2 >= 2u )
    {
      v9 = v8;
      v10 = v8 >> 1;
      v11 = v10 - 1;
      if ( (int)(v10 - 1) >= 0 )
      {
        v12 = v10 - 1LL;
        v13 = (_WORD *)(*((_QWORD *)a2 + 1) + 2 * v12);
        while ( *v13 != 46 )
        {
          --v11;
          --v13;
          if ( --v12 < 0 )
            goto LABEL_10;
        }
        v6 = v9 - 2 * v11;
      }
LABEL_10:
      if ( a3 )
        v7 = IoGetSilo(a3) != 0;
      if ( v11 >= 0 && v6 > 0 )
      {
        *(_QWORD *)&v16[2] = ExAllocatePoolWithTag((POOL_TYPE)528, v6, 0x3066744Eu);
        v16[1] = RtlStringCbCopyNW(
                   *(NTSTRSAFE_PWSTR *)&v16[2],
                   v6,
                   (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v11),
                   v6 - 2LL);
      }
      if ( v16[1] >= 0
        && dword_1C008E078 > 4u
        && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
      {
        v19 = 0x1000000LL;
        v17 = *(_DWORD *)(a1 + 8528);
        LOBYTE(v16[0]) = v7;
        v21 = &v19;
        v22 = 8;
        v23 = 0;
        v24 = a1 + 7744;
        v25 = 16;
        v26 = 0;
        v27 = &v17;
        v28 = 4;
        v29 = 0;
        v30 = a1 + 8504;
        v31 = 16;
        v32 = 0;
        v33 = a1 + 8520;
        v34 = 8;
        v35 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, *(LPCWSTR *)&v16[2]);
        v37 = v16;
        v38 = 1;
        v39 = 0;
        TlgWrite((TraceLoggingHProvider)&dword_1C008E078, &unk_1C00672F0, v14, v15, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *(_QWORD *)&v16[2] )
        ExFreePoolWithTag(*(PVOID *)&v16[2], 0);
    }
  }
}
