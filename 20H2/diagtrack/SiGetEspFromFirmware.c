/*
 * XREFs of SiGetEspFromFirmware @ 0x1802A4F48
 * Callers:
 *     SiGetEfiSystemDevice @ 0x1802A4B0C (SiGetEfiSystemDevice.c)
 * Callees:
 *     _wcsicmp @ 0x180155C04 (_wcsicmp.c)
 *     SiBootEntryGetNtFilePath @ 0x1802A493C (SiBootEntryGetNtFilePath.c)
 *     SiGetEfiBootEntryById @ 0x1802A4AE8 (SiGetEfiBootEntryById.c)
 *     SiIsValidWindowsBootEntry @ 0x1802A5490 (SiIsValidWindowsBootEntry.c)
 *     BiAcquirePrivilege @ 0x1802A59E4 (BiAcquirePrivilege.c)
 *     BiAdjustPrivilege @ 0x1802A5A98 (BiAdjustPrivilege.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

__int64 __fastcall SiGetEspFromFirmware(void *a1, int a2)
{
  void *v2; // r14
  ULONG *v3; // r12
  int *v4; // r15
  __int64 result; // rax
  NTSTATUS v7; // eax
  ULONG v8; // edi
  signed int NtFilePath; // ebx
  ULONG v10; // eax
  PVOID Heap; // rax
  ULONG v12; // eax
  _BOOT_OPTIONS *v13; // rax
  ULONG v14; // edi
  NTSTATUS v15; // eax
  unsigned int *EfiBootEntryById; // rax
  unsigned int *v17; // rdi
  NTSTATUS v18; // eax
  ULONG v19; // edi
  ULONG v20; // eax
  ULONG *v21; // rax
  ULONG i; // ebx
  unsigned int *v23; // rax
  unsigned int *v24; // rdi
  const wchar_t *v25; // rsi
  char *v26; // rdx
  __int64 v27; // rax
  ULONG v28; // ecx
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  PVOID v30; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+30h] [rbp-10h] BYREF
  char v32; // [rsp+34h] [rbp-Ch]
  char v33; // [rsp+35h] [rbp-Bh]
  __int64 ThreadInformation; // [rsp+38h] [rbp-8h] BYREF
  int v35; // [rsp+88h] [rbp+48h] BYREF
  ULONG BufferLength; // [rsp+90h] [rbp+50h] BYREF
  ULONG Count; // [rsp+98h] [rbp+58h] BYREF

  v35 = a2;
  v2 = 0LL;
  P = 0LL;
  v3 = 0LL;
  v30 = 0LL;
  v4 = 0LL;
  result = BiAcquirePrivilege(a1, &v31);
  if ( (int)result >= 0 )
  {
    BufferLength = 0;
    v7 = NtEnumerateBootEntries(0LL, &BufferLength);
    v8 = 0;
    while ( 1 )
    {
      NtFilePath = v7;
      if ( v7 != -1073741789 )
        break;
      v10 = BufferLength;
      if ( v8 >= BufferLength )
        goto LABEL_47;
      if ( v2 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
        v10 = BufferLength;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      v2 = Heap;
      if ( !Heap )
        goto LABEL_46;
      v8 = BufferLength;
      v7 = NtEnumerateBootEntries(Heap, &BufferLength);
    }
    if ( v7 < 0 )
      goto LABEL_47;
    if ( !BufferLength )
    {
LABEL_11:
      NtFilePath = -1073741275;
      goto LABEL_47;
    }
    v12 = 24;
    BufferLength = 24;
    while ( 1 )
    {
      if ( v4 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        v12 = BufferLength;
      }
      v13 = (_BOOT_OPTIONS *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      v4 = (int *)v13;
      if ( !v13 )
        break;
      v14 = BufferLength;
      v15 = NtQueryBootOptions(v13, &BufferLength);
      NtFilePath = v15;
      if ( v15 != -1073741789 )
      {
        if ( v15 < 0 )
          goto LABEL_47;
        EfiBootEntryById = SiGetEfiBootEntryById((unsigned int *)v2, v4[3]);
        v17 = EfiBootEntryById;
        if ( EfiBootEntryById )
        {
          NtFilePath = SiBootEntryGetNtFilePath((__int64)EfiBootEntryById, (_FILE_PATH **)&P);
          if ( NtFilePath >= 0 )
          {
            if ( (unsigned __int8)SiIsValidWindowsBootEntry(v17, P) )
              goto LABEL_47;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            P = 0LL;
          }
        }
        Count = 0;
        v18 = NtQueryBootEntryOrder(0LL, &Count);
        v19 = 0;
        while ( 1 )
        {
          NtFilePath = v18;
          if ( v18 != -1073741789 )
            break;
          v20 = Count;
          if ( v19 >= Count )
            goto LABEL_47;
          if ( v3 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
            v20 = Count;
          }
          v21 = (ULONG *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 4LL * v20);
          v3 = v21;
          if ( !v21 )
            goto LABEL_46;
          v19 = Count;
          v18 = NtQueryBootEntryOrder(v21, &Count);
        }
        if ( !v18 )
        {
          if ( !Count )
            goto LABEL_11;
          for ( i = 0; i < Count; ++i )
          {
            v23 = SiGetEfiBootEntryById((unsigned int *)v2, v3[i]);
            v24 = v23;
            if ( v23 )
            {
              if ( (int)SiBootEntryGetNtFilePath((__int64)v23, (_FILE_PATH **)&v30) >= 0 )
              {
                v25 = (const wchar_t *)v30;
                if ( (unsigned __int8)SiIsValidWindowsBootEntry(v24, v30) )
                {
                  if ( P )
                  {
                    if ( wcsicmp((const wchar_t *)P + 6, v25 + 6) )
                    {
                      NtFilePath = -1073740719;
                      goto LABEL_47;
                    }
                  }
                  else
                  {
                    P = v30;
                    v30 = 0LL;
                  }
                }
              }
              if ( v30 )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
                v30 = 0LL;
              }
            }
          }
          NtFilePath = P == 0LL ? 0xC0000225 : 0;
        }
        goto LABEL_47;
      }
      v12 = BufferLength;
      if ( v14 >= BufferLength )
        goto LABEL_47;
    }
LABEL_46:
    NtFilePath = -1073741801;
LABEL_47:
    if ( !v32 )
      BiAdjustPrivilege(v31, 0LL, &v35);
    if ( !v33 )
    {
      ThreadInformation = 0LL;
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    }
    if ( NtFilePath >= 0 )
    {
      if ( P )
      {
        v26 = (char *)P + 12;
        v27 = -1LL;
        do
          ++v27;
        while ( *(_WORD *)&v26[2 * v27] );
        v28 = 2 * v27 + 2;
        BufferLength = v28;
        if ( v28 <= 0x6A )
          memcpy_0(a1, v26, v28);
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
    if ( v30 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
    return (unsigned int)NtFilePath;
  }
  return result;
}
