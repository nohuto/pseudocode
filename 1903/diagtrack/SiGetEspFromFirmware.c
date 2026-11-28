/*
 * XREFs of SiGetEspFromFirmware @ 0x18028848C
 * Callers:
 *     SiGetEfiSystemDevice @ 0x180288084 (SiGetEfiSystemDevice.c)
 * Callees:
 *     _wcsicmp @ 0x18000C7D4 (_wcsicmp.c)
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     SiBootEntryGetNtFilePath @ 0x180287ED4 (SiBootEntryGetNtFilePath.c)
 *     SiGetEfiBootEntryById @ 0x180288064 (SiGetEfiBootEntryById.c)
 *     SiIsValidWindowsBootEntry @ 0x18028892C (SiIsValidWindowsBootEntry.c)
 *     BiAcquirePrivilege @ 0x180288E24 (BiAcquirePrivilege.c)
 *     BiReleasePrivilege @ 0x180289028 (BiReleasePrivilege.c)
 */

__int64 __fastcall SiGetEspFromFirmware(void *a1, ULONG a2)
{
  void *v2; // r14
  ULONG *v3; // r12
  int *v4; // r15
  __int64 result; // rax
  signed int NtFilePath; // ebx
  ULONG v8; // edi
  PVOID Heap; // rax
  ULONG v10; // eax
  _BOOT_OPTIONS *v11; // rax
  ULONG v12; // edi
  NTSTATUS v13; // eax
  unsigned int *EfiBootEntryById; // rax
  unsigned int *v15; // rdi
  ULONG v16; // edi
  ULONG *v17; // rax
  ULONG v18; // ebx
  unsigned int *v19; // rax
  unsigned int *v20; // rdi
  const wchar_t *v21; // rsi
  char *v22; // rdx
  __int64 v23; // rax
  ULONG v24; // ecx
  PVOID v25; // [rsp+20h] [rbp-10h] BYREF
  _BYTE v26[8]; // [rsp+28h] [rbp-8h] BYREF
  ULONG BufferLength; // [rsp+78h] [rbp+48h] BYREF
  ULONG Count; // [rsp+80h] [rbp+50h] BYREF
  PVOID P; // [rsp+88h] [rbp+58h] BYREF

  BufferLength = a2;
  v2 = 0LL;
  P = 0LL;
  v3 = 0LL;
  v25 = 0LL;
  v4 = 0LL;
  result = BiAcquirePrivilege(a1, v26);
  if ( (int)result >= 0 )
  {
    BufferLength = 0;
    NtFilePath = NtEnumerateBootEntries(0LL, &BufferLength);
    if ( NtFilePath == -1073741789 )
    {
      v8 = 0;
      while ( v8 < BufferLength )
      {
        if ( v2 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, BufferLength);
        v2 = Heap;
        if ( !Heap )
          goto LABEL_45;
        v8 = BufferLength;
        NtFilePath = NtEnumerateBootEntries(Heap, &BufferLength);
        if ( NtFilePath != -1073741789 )
          break;
      }
    }
    if ( NtFilePath >= 0 )
    {
      if ( BufferLength )
      {
        v10 = 24;
        BufferLength = 24;
        while ( 1 )
        {
          if ( v4 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
            v10 = BufferLength;
          }
          v11 = (_BOOT_OPTIONS *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
          v4 = (int *)v11;
          if ( !v11 )
            break;
          v12 = BufferLength;
          v13 = NtQueryBootOptions(v11, &BufferLength);
          NtFilePath = v13;
          if ( v13 != -1073741789 )
          {
            if ( v13 < 0 )
              goto LABEL_46;
            EfiBootEntryById = SiGetEfiBootEntryById((unsigned int *)v2, v4[3]);
            v15 = EfiBootEntryById;
            if ( EfiBootEntryById )
            {
              NtFilePath = SiBootEntryGetNtFilePath((__int64)EfiBootEntryById, (_FILE_PATH **)&P);
              if ( NtFilePath >= 0 )
              {
                if ( (unsigned __int8)SiIsValidWindowsBootEntry(v15, P) )
                  goto LABEL_46;
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                P = 0LL;
              }
            }
            Count = 0;
            NtFilePath = NtQueryBootEntryOrder(0LL, &Count);
            if ( NtFilePath == -1073741789 )
            {
              v16 = 0;
              while ( v16 < Count )
              {
                if ( v3 )
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
                v17 = (ULONG *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 4LL * Count);
                v3 = v17;
                if ( !v17 )
                  goto LABEL_45;
                v16 = Count;
                NtFilePath = NtQueryBootEntryOrder(v17, &Count);
                if ( NtFilePath != -1073741789 )
                  break;
              }
            }
            if ( !NtFilePath )
            {
              if ( !Count )
                goto LABEL_11;
              v18 = 0;
              do
              {
                v19 = SiGetEfiBootEntryById((unsigned int *)v2, v3[v18]);
                v20 = v19;
                if ( v19 )
                {
                  if ( (int)SiBootEntryGetNtFilePath((__int64)v19, (_FILE_PATH **)&v25) >= 0 )
                  {
                    v21 = (const wchar_t *)v25;
                    if ( (unsigned __int8)SiIsValidWindowsBootEntry(v20, v25) )
                    {
                      if ( P )
                      {
                        if ( wcsicmp((const wchar_t *)P + 6, v21 + 6) )
                        {
                          NtFilePath = -1073740719;
                          goto LABEL_46;
                        }
                      }
                      else
                      {
                        P = v25;
                        v25 = 0LL;
                      }
                    }
                  }
                  if ( v25 )
                  {
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
                    v25 = 0LL;
                  }
                }
                ++v18;
              }
              while ( v18 < Count );
              NtFilePath = P == 0LL ? 0xC0000225 : 0;
            }
            goto LABEL_46;
          }
          v10 = BufferLength;
          if ( v12 >= BufferLength )
            goto LABEL_46;
        }
LABEL_45:
        NtFilePath = -1073741801;
      }
      else
      {
LABEL_11:
        NtFilePath = -1073741275;
      }
    }
LABEL_46:
    BiReleasePrivilege(v26);
    if ( NtFilePath >= 0 )
    {
      if ( P )
      {
        v22 = (char *)P + 12;
        v23 = -1LL;
        do
          ++v23;
        while ( *(_WORD *)&v22[2 * v23] );
        v24 = 2 * v23 + 2;
        BufferLength = v24;
        if ( v24 <= 0x6A )
          memcpy_0(a1, v22, v24);
        else
          NtFilePath = -1073741789;
      }
      else
      {
        NtFilePath = -1073741823;
      }
    }
    if ( v2 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    if ( v3 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v25 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
    return (unsigned int)NtFilePath;
  }
  return result;
}
