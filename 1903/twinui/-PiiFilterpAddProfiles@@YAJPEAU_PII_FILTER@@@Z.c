/*
 * XREFs of ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x18004E514
 * Callers:
 *     PiiFilterCreate @ 0x18004E3DC (PiiFilterCreate.c)
 * Callees:
 *     AslRegistryGetString @ 0x18004FD20 (AslRegistryGetString.c)
 *     AslRegistryOpenKey @ 0x18005003C (AslRegistryOpenKey.c)
 *     AslRegistryOpenSubKey @ 0x1800500CC (AslRegistryOpenSubKey.c)
 *     ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x18006BBE0 (-Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall PiiFilterpAddProfiles(_PII_FILTER *PiiFilter)
{
  wchar_t *Heap; // r13
  PVOID v3; // r15
  int v4; // ebx
  wchar_t *v5; // rdi
  ULONG v6; // ebx
  NTSTATUS v7; // eax
  unsigned int v8; // ebx
  const wchar_t **v9; // rsi
  unsigned int v10; // r9d
  int String; // eax
  const wchar_t *v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 Count; // r10
  unsigned int v15; // r9d
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // kr00_8
  char *Buffer; // rcx
  unsigned __int64 v20; // rax
  wchar_t *v21; // rax
  const wchar_t *v22; // rdx
  void *SubKeyHandle; // [rsp+30h] [rbp-10h] BYREF
  void *KeyHandle; // [rsp+38h] [rbp-8h] BYREF
  ULONG i; // [rsp+88h] [rbp+48h]
  unsigned int KeyBufferActualLength; // [rsp+90h] [rbp+50h] BYREF
  wchar_t *Name; // [rsp+98h] [rbp+58h] BYREF

  SubKeyHandle = 0LL;
  KeyHandle = 0LL;
  Name = 0LL;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x218uLL);
  if ( Heap )
  {
    v3 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x218uLL);
    if ( v3 )
    {
      v4 = AslRegistryOpenKey(
             &KeyHandle,
             L"\\REGISTRY\\MACHINE\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
             8u);
      if ( v4 >= 0 )
      {
        v5 = Name;
        v6 = 0;
        for ( i = 0; ; v6 = i )
        {
          if ( SubKeyHandle )
          {
            ZwClose(SubKeyHandle);
            SubKeyHandle = 0LL;
          }
          if ( v5 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Name);
          Name = 0LL;
          v5 = 0LL;
          memset_0(v3, 0, 0x218uLL);
          memset_0(Heap, 0, 0x218uLL);
          v7 = ZwEnumerateKey(KeyHandle, v6, KeyBasicInformation, Heap, 0x217u, &KeyBufferActualLength);
          if ( v7 == -2147483622 )
            break;
          if ( v7 >= 0 )
          {
            v8 = 0;
            v9 = (const wchar_t **)KnownSids;
            while ( _wcsicmp(Heap + 8, *v9) )
            {
              ++v8;
              ++v9;
              if ( v8 >= 3 )
              {
                if ( AslRegistryOpenSubKey(&SubKeyHandle, KeyHandle, Heap + 8, v10) >= 0 )
                {
                  String = AslRegistryGetString(&Name, SubKeyHandle, L"ProfileImagePath");
                  v5 = Name;
                  if ( String >= 0 )
                  {
                    _wcslwr(Name);
                    v13 = -1LL;
                    do
                      ++v13;
                    while ( v5[v13] );
                    Count = PiiFilter->Items.Array.Array.Count;
                    v15 = 0;
                    if ( Count )
                    {
                      v16 = 0LL;
                      do
                      {
                        v12 = 0LL;
                        if ( v16 < Count )
                        {
                          v18 = v16;
                          v17 = PiiFilter->Items.Array.Array.ItemSize * v16;
                          if ( !is_mul_ok(PiiFilter->Items.Array.Array.ItemSize, v18)
                            || (Buffer = (char *)PiiFilter->Items.Array.Array.Buffer,
                                v12 = (const wchar_t *)&Buffer[v17],
                                &Buffer[v17] < Buffer) )
                          {
                            v12 = 0LL;
                          }
                        }
                        v20 = -1LL;
                        do
                          ++v20;
                        while ( *(_WORD *)(*(_QWORD *)v12 + 2 * v20) );
                        if ( v13 > v20 )
                          break;
                        v16 = ++v15;
                      }
                      while ( v15 < Count );
                    }
                    v4 = RtlNameValueArray::Insert(&PiiFilter->Items, v12, v5, L"%USERPROFILE%", v15);
                    if ( v4 < 0 )
                      goto $cleanup_2;
                    v21 = wcsrchr(v5, 0x5Cu);
                    if ( v21 )
                    {
                      if ( v21[1] )
                      {
                        v4 = RtlNameValueArray::Insert(
                               &PiiFilter->UserNames,
                               v22,
                               v21 + 1,
                               L"%USERNAME%",
                               PiiFilter->UserNames.Array.Array.Count);
                        if ( v4 < 0 )
                          goto $cleanup_2;
                      }
                    }
                  }
                }
                break;
              }
            }
          }
          ++i;
        }
        v4 = 0;
      }
    }
    else
    {
      v4 = -1073741801;
    }
$cleanup_2:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v3 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    if ( Name )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Name);
  }
  else
  {
    v4 = -1073741801;
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( SubKeyHandle )
    ZwClose(SubKeyHandle);
  return (unsigned int)v4;
}
