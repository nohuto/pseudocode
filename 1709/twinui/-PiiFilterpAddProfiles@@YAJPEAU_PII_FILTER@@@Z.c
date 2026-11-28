/*
 * XREFs of ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x180065960
 * Callers:
 *     PiiFilterCreate @ 0x1800675AC (PiiFilterCreate.c)
 * Callees:
 *     ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x180022D90 (-Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z.c)
 *     AslRegistryGetString @ 0x180066A0C (AslRegistryGetString.c)
 *     AslRegistryOpenSubKey @ 0x180066CF8 (AslRegistryOpenSubKey.c)
 *     AslRegistryOpenKey @ 0x180066D78 (AslRegistryOpenKey.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall PiiFilterpAddProfiles(_PII_FILTER *PiiFilter)
{
  wchar_t *Heap; // r14
  int v3; // ebx
  PVOID v4; // r15
  ULONG v5; // ebp
  wchar_t *v6; // rdi
  NTSTATUS v7; // eax
  unsigned int v8; // r9d
  int String; // eax
  const wchar_t *v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 Count; // r10
  unsigned int v13; // r9d
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // kr00_8
  const wchar_t *Buffer; // rcx
  const wchar_t *v18; // rax
  unsigned __int64 v19; // rax
  void *KeyHandle; // [rsp+30h] [rbp-48h] BYREF
  unsigned int KeyBufferActualLength; // [rsp+88h] [rbp+10h] BYREF
  wchar_t *Name; // [rsp+90h] [rbp+18h] BYREF
  void *SubKeyHandle; // [rsp+98h] [rbp+20h] BYREF

  SubKeyHandle = 0LL;
  KeyHandle = 0LL;
  Name = 0LL;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x218uLL);
  if ( Heap )
  {
    v4 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x218uLL);
    if ( v4 )
    {
      v3 = AslRegistryOpenKey(
             &KeyHandle,
             L"\\REGISTRY\\MACHINE\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
             8u);
      if ( v3 >= 0 )
      {
        v5 = 0;
        v6 = Name;
        while ( 1 )
        {
          if ( SubKeyHandle )
          {
            ZwClose(SubKeyHandle);
            SubKeyHandle = 0LL;
          }
          if ( v6 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Name);
          Name = 0LL;
          v6 = 0LL;
          memset_0(v4, 0, 0x218uLL);
          memset_0(Heap, 0, 0x218uLL);
          v7 = ZwEnumerateKey(KeyHandle, v5, KeyBasicInformation, Heap, 0x217u, &KeyBufferActualLength);
          if ( v7 == -2147483622 )
            break;
          if ( v7 >= 0 && AslRegistryOpenSubKey(&SubKeyHandle, KeyHandle, Heap + 8, v8) >= 0 )
          {
            String = AslRegistryGetString(&Name, SubKeyHandle, L"ProfileImagePath");
            v6 = Name;
            if ( String >= 0 )
            {
              v11 = -1LL;
              do
                ++v11;
              while ( Name[v11] );
              Count = PiiFilter->Items.Array.Array.Count;
              v13 = 0;
              if ( Count )
              {
                v14 = 0LL;
                do
                {
                  v10 = 0LL;
                  if ( v14 < Count )
                  {
                    v16 = v14;
                    v15 = PiiFilter->Items.Array.Array.ItemSize * v14;
                    if ( is_mul_ok(PiiFilter->Items.Array.Array.ItemSize, v16)
                      && (Buffer = (const wchar_t *)PiiFilter->Items.Array.Array.Buffer,
                          v18 = (const wchar_t *)((char *)Buffer + v15),
                          v18 >= Buffer) )
                    {
                      v10 = v18;
                    }
                    else
                    {
                      v10 = 0LL;
                    }
                  }
                  v19 = -1LL;
                  do
                    ++v19;
                  while ( *(_WORD *)(*(_QWORD *)v10 + 2 * v19) );
                  if ( v11 > v19 )
                    break;
                  v14 = ++v13;
                }
                while ( v13 < Count );
              }
              v3 = RtlNameValueArray::Insert(&PiiFilter->Items, v10, Name, L"%USERPROFILE%", v13);
              if ( v3 < 0 )
                goto $cleanup_8;
            }
          }
          ++v5;
        }
        v3 = 0;
      }
    }
    else
    {
      v3 = -1073741801;
    }
$cleanup_8:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    if ( Name )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Name);
  }
  else
  {
    v3 = -1073741801;
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( SubKeyHandle )
    ZwClose(SubKeyHandle);
  return (unsigned int)v3;
}
