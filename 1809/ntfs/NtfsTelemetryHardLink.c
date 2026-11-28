/*
 * XREFs of NtfsTelemetryHardLink @ 0x1C012B0C4
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1C0001008 (_TlgCreateWsz.c)
 *     RtlStringCbCopyNW @ 0x1C0001048 (RtlStringCbCopyNW.c)
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryHardLink(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  int v6; // ebx
  bool v7; // r14
  unsigned __int16 v8; // ax
  int v9; // r8d
  unsigned int v10; // eax
  int v11; // edi
  __int64 v12; // rcx
  _WORD *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  UINT32 cData; // r11d
  _DWORD v17[4]; // [rsp+30h] [rbp-D8h] BYREF
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h]
  int v21; // [rsp+78h] [rbp-90h]
  int v22; // [rsp+7Ch] [rbp-8Ch]
  int *v23; // [rsp+80h] [rbp-88h]
  int v24; // [rsp+88h] [rbp-80h]
  int v25; // [rsp+8Ch] [rbp-7Ch]
  __int64 v26; // [rsp+90h] [rbp-78h]
  int v27; // [rsp+98h] [rbp-70h]
  int v28; // [rsp+9Ch] [rbp-6Ch]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  int v30; // [rsp+A8h] [rbp-60h]
  int v31; // [rsp+ACh] [rbp-5Ch]
  _BYTE v32[16]; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD *v33; // [rsp+C0h] [rbp-48h]
  int v34; // [rsp+C8h] [rbp-40h]
  int v35; // [rsp+CCh] [rbp-3Ch]

  v6 = 0;
  memset(&v17[1], 0, 12);
  v7 = 0;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 8540), 1u);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8856) > qword_1C00907C8 )
  {
    *(_QWORD *)(a1 + 8856) = MEMORY[0xFFFFF78000000014];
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
        *(_QWORD *)&v17[2] = ExAllocatePoolWithTag((POOL_TYPE)528, v6, 0x3066744Eu);
        v17[1] = RtlStringCbCopyNW(
                   *(NTSTRSAFE_PWSTR *)&v17[2],
                   v6,
                   (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v11),
                   v6 - 2LL);
      }
      if ( v17[1] >= 0
        && dword_1C008F078 > 4u
        && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F078, 0x400000000000uLL) )
      {
        v18 = *(_DWORD *)(a1 + 8520);
        LOBYTE(v17[0]) = v7;
        v20 = a1 + 7744;
        v21 = 16;
        v22 = 0;
        v23 = &v18;
        v24 = 4;
        v25 = 0;
        v26 = a1 + 8496;
        v27 = 16;
        v28 = 0;
        v29 = a1 + 8512;
        v30 = 8;
        v31 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, *(LPCWSTR *)&v17[2]);
        v33 = v17;
        v34 = 1;
        v35 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&dword_1C008F078,
          &unk_1C0068386,
          v14,
          v15,
          cData,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *(_QWORD *)&v17[2] )
        ExFreePoolWithTag(*(PVOID *)&v17[2], 0);
    }
  }
}
