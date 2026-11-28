/*
 * XREFs of ValStateUpdate @ 0x18000FA18
 * Callers:
 *     ValStateInitialize @ 0x18000E6D4 (ValStateInitialize.c)
 *     ValStateSetPhysicalIndexFromLogical @ 0x18007A5BC (ValStateSetPhysicalIndexFromLogical.c)
 * Callees:
 *     GetFixedKeyInfo @ 0x18000FC74 (GetFixedKeyInfo.c)
 *     ValStateAddValueToSortedValues @ 0x18000FD74 (ValStateAddValueToSortedValues.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 __fastcall ValStateUpdate(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 result; // rax
  ULONG v5; // r14d
  PVOID ProcessHeap; // rcx
  PVOID Heap; // r15
  PVOID *v8; // rax
  PVOID *v9; // rdi
  unsigned int v10; // ebx
  SIZE_T v11; // r13
  PVOID *v12; // r12
  PVOID v13; // rax
  void *v14; // r8
  void *v15; // r14
  __int64 v16; // rbx
  ULONG v17; // r12d
  int i; // r13d
  ULONG v19; // r15d
  PVOID v20; // r9
  ULONG v21; // r14d
  __int64 v22; // r8
  __int64 v23; // rsi
  PVOID *v24; // rbx
  bool v25; // zf
  __int64 v26; // rbx
  PVOID *v27; // rsi
  ULONG Length; // [rsp+40h] [rbp-28h]
  ULONG ResultLength; // [rsp+44h] [rbp-24h] BYREF
  ULONG v30; // [rsp+48h] [rbp-20h]
  __int64 v31; // [rsp+50h] [rbp-18h]
  ULONG v33; // [rsp+B8h] [rbp+50h] BYREF
  ULONG v34; // [rsp+C0h] [rbp+58h] BYREF
  int v35; // [rsp+C8h] [rbp+60h]

  *(_DWORD *)(a1 + 28) = 0;
  v1 = *(_QWORD *)(a1 + 16);
  v33 = 0;
  v34 = 0;
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 8);
  v35 = 0;
  result = GetFixedKeyInfo(v3, v1, &v33, &v34);
  if ( (int)result >= 0 )
  {
    v5 = v33 + v34;
    v30 = v33 + v34;
    if ( !(v33 + v34) )
      return 0LL;
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    v31 = v5;
    Heap = RtlAllocateHeap(ProcessHeap, 0, 8LL * v5);
    if ( Heap )
    {
      v8 = (PVOID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * v5);
      v9 = v8;
      if ( v8 )
      {
        memset_0(v8, 0, 8LL * v5);
        v10 = 0;
        Length = v35 + 16;
        if ( !v5 )
        {
LABEL_11:
          v14 = *(void **)(v2 + 40);
          if ( v14 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
          v15 = *(void **)(v2 + 8);
          v16 = 0LL;
          v17 = v33;
          *(_QWORD *)(v2 + 40) = Heap;
          for ( i = 1; ; i = 0 )
          {
            v19 = 0;
            if ( v17 )
            {
              do
              {
                v20 = v9[v16];
                ResultLength = 0;
                if ( NtEnumerateValueKey(v15, v19, KeyValueBasicInformation, v20, Length, &ResultLength) >= 0 )
                {
                  *(_DWORD *)v9[v16] = v19;
                  *((_DWORD *)v9[v16] + 1) = i;
                  if ( (unsigned int)ValStateAddValueToSortedValues(v9, (unsigned int)v16) )
                    v16 = (unsigned int)(v16 + 1);
                }
                ++v19;
              }
              while ( v19 < v17 );
              v2 = a1;
            }
            if ( !i )
              break;
            v15 = *(void **)(v2 + 16);
            v17 = v34;
          }
          v21 = v30;
          v22 = 0LL;
          for ( *(_DWORD *)(v2 + 28) = v16; (unsigned int)v22 < *(_DWORD *)(v2 + 28); v22 = (unsigned int)(v22 + 1) )
          {
            *(_DWORD *)(*(_QWORD *)(v2 + 40) + 8 * v22) = *(_DWORD *)v9[v22];
            *(_DWORD *)(*(_QWORD *)(v2 + 40) + 8 * v22 + 4) = *((_DWORD *)v9[v22] + 1);
          }
          if ( v21 )
          {
            v23 = v31;
            v24 = v9;
            do
            {
              if ( *v24 )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v24);
              ++v24;
              --v23;
            }
            while ( v23 );
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
          return 0LL;
        }
        v11 = (unsigned int)(v35 + 16);
        v12 = v9;
        while ( 1 )
        {
          v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
          *v12 = v13;
          if ( !v13 )
            break;
          ++v10;
          ++v12;
          if ( v10 >= v5 )
            goto LABEL_11;
        }
        v25 = v10 == 1;
        v26 = v10 - 1;
        if ( !v25 )
        {
          v27 = &v9[v26];
          do
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v27--);
            LODWORD(v26) = v26 - 1;
          }
          while ( (_DWORD)v26 );
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    return 3221225495LL;
  }
  return result;
}
