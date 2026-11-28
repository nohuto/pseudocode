/*
 * XREFs of NtfsTelemetryCompression @ 0x1C0126478
 * Callers:
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 * Callees:
 *     RtlStringCbCopyNW @ 0x1C0001D40 (RtlStringCbCopyNW.c)
 *     _TlgCreateWsz @ 0x1C0001DD4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryCompression(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  int v8; // r10d
  unsigned __int16 v9; // ax
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edi
  __int64 v13; // rcx
  _WORD *v14; // rdx
  size_t v15; // rbx
  int v16; // r11d
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  NTSTATUS v19; // [rsp+30h] [rbp-118h]
  wchar_t *pwsz; // [rsp+38h] [rbp-110h]
  int v21; // [rsp+40h] [rbp-108h] BYREF
  __int64 v22; // [rsp+48h] [rbp-100h]
  __int64 v23; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-E8h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 *v27; // [rsp+90h] [rbp-B8h]
  int v28; // [rsp+98h] [rbp-B0h]
  int v29; // [rsp+9Ch] [rbp-ACh]
  __int64 v30; // [rsp+A0h] [rbp-A8h]
  int v31; // [rsp+A8h] [rbp-A0h]
  int v32; // [rsp+ACh] [rbp-9Ch]
  int *v33; // [rsp+B0h] [rbp-98h]
  int v34; // [rsp+B8h] [rbp-90h]
  int v35; // [rsp+BCh] [rbp-8Ch]
  __int64 v36; // [rsp+C0h] [rbp-88h]
  int v37; // [rsp+C8h] [rbp-80h]
  int v38; // [rsp+CCh] [rbp-7Ch]
  __int64 v39; // [rsp+D0h] [rbp-78h]
  int v40; // [rsp+D8h] [rbp-70h]
  int v41; // [rsp+DCh] [rbp-6Ch]
  _BYTE v42[16]; // [rsp+E0h] [rbp-68h] BYREF
  __int64 *v43; // [rsp+F0h] [rbp-58h]
  int v44; // [rsp+F8h] [rbp-50h]
  int v45; // [rsp+FCh] [rbp-4Ch]
  __int64 *v46; // [rsp+100h] [rbp-48h]
  int v47; // [rsp+108h] [rbp-40h]
  int v48; // [rsp+10Ch] [rbp-3Ch]

  v8 = 0;
  pwsz = 0LL;
  v19 = 0;
  v22 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8880) > qword_1C008F768 )
  {
    *(_QWORD *)(a1 + 8880) = MEMORY[0xFFFFF78000000014];
    v9 = *a2;
    if ( *a2 >= 2u )
    {
      v10 = v9;
      v11 = v9 >> 1;
      v12 = v11 - 1;
      if ( (int)(v11 - 1) >= 0 )
      {
        v13 = v11 - 1LL;
        v14 = (_WORD *)(*((_QWORD *)a2 + 1) + 2 * v13);
        while ( *v14 != 46 )
        {
          --v12;
          --v14;
          if ( --v13 < 0 )
            goto LABEL_10;
        }
        v8 = v10 - 2 * v12;
      }
LABEL_10:
      if ( v12 >= 0 && v8 > 0 )
      {
        v15 = v8;
        pwsz = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v8, 0x3066744Eu);
        v19 = RtlStringCbCopyNW(pwsz, v15, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v12), v15 - 2);
      }
      if ( v19 >= 0 && dword_1C008E078 > 4u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
      {
        v23 = 0x1000000LL;
        v21 = *(_DWORD *)(a1 + 8528);
        v24 = a3;
        v25 = a4;
        v27 = &v23;
        v28 = 8;
        v29 = 0;
        v30 = a1 + 7744;
        v31 = 16;
        v32 = 0;
        v33 = &v21;
        v34 = 4;
        v35 = 0;
        v36 = a1 + 8504;
        v37 = 16;
        v38 = 0;
        v39 = a1 + 8520;
        v40 = 8;
        v41 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, (LPCWSTR)pwsz);
        v43 = &v24;
        v44 = v16;
        v45 = 0;
        v46 = &v25;
        v47 = v16;
        v48 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&dword_1C008E078,
          &unk_1C0067197,
          v17,
          v18,
          0xAu,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( pwsz )
        ExFreePoolWithTag(pwsz, 0);
    }
  }
}
