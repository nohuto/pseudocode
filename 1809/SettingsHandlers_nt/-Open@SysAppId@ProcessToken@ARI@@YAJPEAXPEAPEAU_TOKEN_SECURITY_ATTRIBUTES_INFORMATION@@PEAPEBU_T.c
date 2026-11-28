/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18026784C
 * Callers:
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1802679F0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 * Callees:
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180097120 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180267420 (-Free@ARI@@YAXPEAX@Z.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        const UNICODE_STRING **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS InformationToken; // eax
  void *v9; // rdx
  ULONG v10; // edi
  void *v11; // rbx
  PVOID Heap; // rax
  PVOID v13; // rsi
  int v14; // eax
  unsigned int v15; // ebp
  const UNICODE_STRING *v16; // r14
  SIZE_T Size; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  size_t ReturnLength; // [rsp+98h] [rbp+20h] BYREF

  ReturnLength = (size_t)a4;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, (PULONG)&ReturnLength);
  if ( InformationToken == -1073741789 )
  {
    v10 = 0;
    if ( (int)ULongLongMult((unsigned int)ReturnLength, 0x10uLL, &Size) >= 0 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
      v13 = Heap;
      v11 = Heap;
      if ( Heap )
      {
        memset_0(Heap, 0, (unsigned int)ReturnLength);
        v14 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, v13, ReturnLength, (PULONG)&ReturnLength);
        if ( v14 >= 0 )
        {
          if ( *((_DWORD *)v13 + 1)
            && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v15 = 0, *((_DWORD *)v13 + 1)) )
          {
            while ( 1 )
            {
              v16 = (const UNICODE_STRING *)(*((_QWORD *)v13 + 1) + 40LL * v15);
              if ( !RtlCompareUnicodeString(&DestinationString, v16, 1u) )
                break;
              if ( ++v15 >= *((_DWORD *)v13 + 1) )
                goto LABEL_15;
            }
            *a3 = v16;
            v11 = 0LL;
            *a2 = v13;
          }
          else
          {
LABEL_15:
            v10 = 1168;
          }
        }
        else
        {
          v10 = RtlNtStatusToDosErrorNoTeb(v14);
        }
        goto LABEL_16;
      }
    }
    else
    {
      v11 = 0LL;
    }
    v10 = 8;
LABEL_16:
    ARI::Free(v11, v9);
    return v10;
  }
  if ( InformationToken )
    return RtlNtStatusToDosErrorNoTeb(InformationToken);
  else
    return 1359;
}
