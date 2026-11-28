/*
 * XREFs of PciBus_TraceDirectedDripsCandidateDevice @ 0x1C0015C98
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0014998 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 */

char __fastcall PciBus_TraceDirectedDripsCandidateDevice(char a1, __int64 a2, __int64 a3, PVOID *a4, ULONG *a5)
{
  struct _TlgProvider_t *v5; // rbx
  ULONG v9; // edi
  struct _TlgProvider_t *Data; // rax
  ULONGLONG v12; // rdx
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  const struct _TlgProvider_t *v16; // rcx
  __int64 v17; // rax
  char v19; // [rsp+40h] [rbp-71h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-6Dh] BYREF
  ULONG Type; // [rsp+48h] [rbp-69h] BYREF
  __int64 v22; // [rsp+50h] [rbp-61h] BYREF
  __int64 v23; // [rsp+58h] [rbp-59h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-51h] BYREF
  char *v25; // [rsp+80h] [rbp-31h]
  __int64 v26; // [rsp+88h] [rbp-29h]
  __int64 *v27; // [rsp+90h] [rbp-21h]
  __int64 v28; // [rsp+98h] [rbp-19h]
  __int64 *v29; // [rsp+A0h] [rbp-11h]
  __int64 v30; // [rsp+A8h] [rbp-9h]
  const struct _TlgProvider_t *v31; // [rsp+B0h] [rbp-1h]
  int v32; // [rsp+B8h] [rbp+7h]
  int v33; // [rsp+BCh] [rbp+Bh]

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
LABEL_6:
    if ( (int)Data >= 0 && Type == 18 && (unsigned int)dword_1C002C0C8 > 5 )
    {
      LOBYTE(Data) = TlgKeywordOn(v13, v12);
      if ( (_BYTE)Data )
      {
        v16 = (const struct _TlgProvider_t *)&word_1C0023538;
        v22 = *(_QWORD *)(a2 + 216);
        v23 = *(_QWORD *)(a3 + 64);
        v25 = &v19;
        v27 = &v22;
        v29 = &v23;
        LODWORD(v17) = (_DWORD)v14;
        v19 = a1;
        v26 = 1LL;
        v28 = 8LL;
        v30 = 8LL;
        if ( v5 )
        {
          v16 = v5;
          v17 = -1LL;
          do
            ++v17;
          while ( *((_WORD *)&v5->LevelPlus1 + v17) != (_WORD)v14 );
        }
        v31 = v16;
        v32 = 2 * v17 + 2;
        v33 = (int)v14;
        LOBYTE(Data) = TlgWrite(v16, &unk_1C002490A, v14, v15, 6u, &pData);
      }
    }
    goto LABEL_14;
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0x42696350u);
    v9 = 0;
  }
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
    goto LABEL_6;
  }
LABEL_14:
  *a4 = v5;
  *a5 = v9;
  return (char)Data;
}
