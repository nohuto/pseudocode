/*
 * XREFs of NtfsOplockFillStackModuleInfo @ 0x1C004D560
 * Callers:
 *     NtfsPostOplockBreakTimeoutRecord @ 0x1C0233548 (NtfsPostOplockBreakTimeoutRecord.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupModuleForAddress @ 0x1C0204674 (NtfsLookupModuleForAddress.c)
 *     NtfsQueryModuleInformation @ 0x1C0204C3C (NtfsQueryModuleInformation.c)
 */

void __fastcall NtfsOplockFillStackModuleInfo(PVOID Object, _QWORD *Entry)
{
  void *v4; // rcx
  void *v5; // rcx
  int v6; // edi
  unsigned int v7; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v9; // r14
  void *v10; // rcx
  void *v11; // rcx
  unsigned int v12; // esi
  _DWORD *v13; // rax
  _DWORD *v14; // rdi
  unsigned __int16 i; // r14
  unsigned __int16 v16; // si
  char *v17; // r15
  unsigned int v18; // r13d
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  HANDLE ThreadHandle; // [rsp+48h] [rbp-90h] BYREF
  HANDLE ProcessHandle; // [rsp+50h] [rbp-88h] BYREF
  PVOID P; // [rsp+58h] [rbp-80h] BYREF
  NTSTATUS v25; // [rsp+60h] [rbp-78h]
  unsigned __int64 v26; // [rsp+68h] [rbp-70h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-68h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-60h] BYREF
  SIZE_T v29; // [rsp+A8h] [rbp-30h]
  int v30; // [rsp+F0h] [rbp+18h] BYREF
  unsigned int v31; // [rsp+F8h] [rbp+20h] BYREF

  P = 0LL;
  ThreadHandle = 0LL;
  ProcessHandle = 0LL;
  v30 = 0;
  v4 = (void *)Entry[8];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    Entry[8] = 0LL;
  }
  v5 = (void *)Entry[22];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    Entry[22] = 0LL;
  }
  v6 = *((_DWORD *)Entry + 19);
  if ( v6 + *((_DWORD *)Entry + 7) )
  {
    if ( v6 )
    {
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      v7 = v6 << 9;
      v27 = v7;
      v29 = v7 + 296LL;
      PoolWithTag = ExAllocatePoolWithTag(PoolType, v29, 0x5846744Eu);
      v9 = PoolWithTag;
      if ( !PoolWithTag )
        goto LABEL_32;
      memset(PoolWithTag, 0, v7 + 296LL);
      v9[72] = v7;
      Entry[22] = v9;
      v25 = ObOpenObjectByPointer(Object, 0x200u, 0LL, 0x1FFFFFu, 0LL, 0, &ProcessHandle);
      if ( v25 >= 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)Entry, 1u);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 512;
        ObjectAttributes.ObjectName = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v25 = PsCreateSystemThread(
                &ThreadHandle,
                0x1FFFFFu,
                &ObjectAttributes,
                ProcessHandle,
                0LL,
                NtfsReadUserStackThread,
                Entry);
        if ( v25 < 0 )
        {
          ThreadHandle = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry, 0xFFFFFFFF) == 1 )
          {
            v10 = (void *)Entry[8];
            if ( v10 )
            {
              ExFreePoolWithTag(v10, 0);
              Entry[8] = 0LL;
            }
            v11 = (void *)Entry[22];
            if ( v11 )
            {
              ExFreePoolWithTag(v11, 0);
              Entry[22] = 0LL;
            }
            ExFreeToNPagedLookasideList(&NtfsOplockOwnerLookasideList, Entry);
          }
        }
      }
    }
    if ( *((_DWORD *)Entry + 7) )
    {
      if ( (int)NtfsQueryModuleInformation(&P, &v30) >= 0 )
      {
        v12 = *((_DWORD *)Entry + 7) << 8;
        v13 = ExAllocatePoolWithTag(PoolType, v12 + 104LL, 0x5846744Eu);
        v14 = v13;
        if ( v13 )
        {
          memset(v13, 0, v12 + 104LL);
          v14[24] = v12;
          Entry[8] = v14;
          for ( i = 0; ; ++i )
          {
            v16 = i;
            if ( (unsigned int)i >= *((_DWORD *)Entry + 7) )
              break;
            v17 = (char *)&v14[6 * i];
            v26 = 0LL;
            v31 = 0;
            if ( !*(_DWORD *)v17
              && (int)NtfsLookupModuleForAddress(
                        Entry[i + 4],
                        (_DWORD)P,
                        v30,
                        (int)v17 + 8,
                        (__int64)&v14[6 * i],
                        (__int64)&v26,
                        (__int64)&v31) >= 0 )
            {
              v18 = *((unsigned __int16 *)v17 + 4);
              v19 = (unsigned int)v14[25];
              if ( v18 > v14[24] - (int)v19 )
              {
                ExFreePoolWithTag(*((PVOID *)v17 + 2), 0);
                break;
              }
              memmove((char *)v14 + v19 + 104, *((const void **)v17 + 2), *((unsigned __int16 *)v17 + 4));
              ExFreePoolWithTag(*((PVOID *)v17 + 2), 0);
              *((_QWORD *)v17 + 2) = (char *)v14 + (unsigned int)v14[25] + 104;
              *((_WORD *)v17 + 5) = v18;
              v14[25] += v18;
              v20 = v26;
              while ( (unsigned int)++v16 < *((_DWORD *)Entry + 7) )
              {
                v21 = Entry[v16 + 4];
                if ( v21 >= v20 && v21 < v20 + v31 )
                {
                  v14[6 * v16] = v21 - v20;
                  *(_OWORD *)&v14[6 * v16 + 2] = *(_OWORD *)(v17 + 8);
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_32:
  if ( ThreadHandle )
  {
    ZwWaitForSingleObject(ThreadHandle, 0, 0LL);
    ZwClose(ThreadHandle);
  }
  if ( ProcessHandle )
    ZwClose(ProcessHandle);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
