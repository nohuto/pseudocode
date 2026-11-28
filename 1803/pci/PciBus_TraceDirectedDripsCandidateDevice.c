/*
 * XREFs of PciBus_TraceDirectedDripsCandidateDevice @ 0x1C0015368
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0014014 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C00131DC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013210 (_TlgWrite.c)
 */

char __fastcall PciBus_TraceDirectedDripsCandidateDevice(char a1, __int64 a2, __int64 a3, PVOID *a4, ULONG *a5)
{
  struct _TlgProvider_t *v5; // rbx
  ULONG v9; // edi
  struct _TlgProvider_t *Data; // rax
  ULONGLONG v12; // rdx
  const struct _TlgProvider_t *v13; // rcx
  ULONG v14; // eax
  const GUID *v15; // r8
  const GUID *v16; // r9
  const struct _TlgProvider_t *v17; // rcx
  __int64 v18; // rax
  char v20; // [rsp+40h] [rbp-71h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-6Dh] BYREF
  ULONG Type; // [rsp+48h] [rbp-69h] BYREF
  __int64 v23; // [rsp+50h] [rbp-61h] BYREF
  __int64 v24; // [rsp+58h] [rbp-59h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-51h] BYREF
  char *v26; // [rsp+80h] [rbp-31h]
  __int64 v27; // [rsp+88h] [rbp-29h]
  __int64 *v28; // [rsp+90h] [rbp-21h]
  __int64 v29; // [rsp+98h] [rbp-19h]
  __int64 *v30; // [rsp+A0h] [rbp-11h]
  __int64 v31; // [rsp+A8h] [rbp-9h]
  const struct _TlgProvider_t *v32; // [rsp+B0h] [rbp-1h]
  int v33; // [rsp+B8h] [rbp+7h]
  int v34; // [rsp+BCh] [rbp+Bh]

  v5 = (struct _TlgProvider_t *)*a4;
  v9 = *a5;
  LODWORD(Data) = IoGetDevicePropertyData(
                    *(PDEVICE_OBJECT *)(a3 + 64),
                    &DEVPKEY_Device_InstanceId,
                    0,
                    0,
                    *a5,
                    *a4,
                    &RequiredSize,
                    &Type);
  if ( (_DWORD)Data != -1073741789 )
  {
LABEL_8:
    if ( (int)Data >= 0 && Type == 18 && (unsigned int)dword_1C002A0D0 > 5 )
    {
      LOBYTE(Data) = TlgKeywordOn(v13, v12);
      if ( (_BYTE)Data )
      {
        v17 = (const struct _TlgProvider_t *)&word_1C00210F8;
        v23 = *(_QWORD *)(a2 + 216);
        v24 = *(_QWORD *)(a3 + 64);
        v26 = &v20;
        v28 = &v23;
        v30 = &v24;
        LODWORD(v18) = (_DWORD)v15;
        v20 = a1;
        v27 = 1LL;
        v29 = 8LL;
        v31 = 8LL;
        if ( v5 )
        {
          v17 = v5;
          v18 = -1LL;
          do
            ++v18;
          while ( *((_WORD *)&v5->LevelPlus1 + v18) != (_WORD)v15 );
        }
        v32 = v17;
        v33 = 2 * v18 + 2;
        v34 = (int)v15;
        LOBYTE(Data) = TlgWrite(v17, &unk_1C0022872, v15, v16, 6u, &pData);
      }
    }
    goto LABEL_16;
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0x42696350u);
  v14 = 0;
  if ( !v5 )
    v14 = v9;
  v9 = v14;
  Data = (struct _TlgProvider_t *)ExAllocatePoolWithTag(PagedPool, RequiredSize, 0x42696350u);
  v5 = Data;
  if ( Data )
  {
    v9 = RequiredSize;
    LODWORD(Data) = IoGetDevicePropertyData(
                      *(PDEVICE_OBJECT *)(a3 + 64),
                      &DEVPKEY_Device_InstanceId,
                      0,
                      0,
                      RequiredSize,
                      Data,
                      &RequiredSize,
                      &Type);
    goto LABEL_8;
  }
LABEL_16:
  *a4 = v5;
  *a5 = v9;
  return (char)Data;
}
