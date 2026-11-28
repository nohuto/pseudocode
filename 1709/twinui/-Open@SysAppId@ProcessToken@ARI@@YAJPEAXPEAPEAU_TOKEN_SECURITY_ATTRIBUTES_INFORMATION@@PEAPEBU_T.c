/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180060994
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180060860 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

// local variable allocation has failed, the output may be wrong!
ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        void *token,
        _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **attributes,
        const _TOKEN_SECURITY_ATTRIBUTE_V1 **sysAppId,
        bool *a4)
{
  NTSTATUS InformationToken; // eax
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *Heap; // rax
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v9; // rdi
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v10; // rbx
  int v11; // eax
  __int64 v12; // rsi
  const _TOKEN_SECURITY_ATTRIBUTE_V1 *v13; // rbp
  ULONG v14; // edi
  _UNICODE_STRING attributeNameSYSAPPID; // [rsp+30h] [rbp-28h] BYREF
  bool *n; // [rsp+78h] [rbp+20h] OVERLAPPED BYREF

  n = a4;
  InformationToken = NtQueryInformationToken(token, TokenSecurityAttributes, 0LL, 0, (PULONG)&n);
  if ( InformationToken != -1073741789 )
  {
    if ( InformationToken )
      return RtlNtStatusToDosErrorNoTeb(InformationToken);
    else
      return 1359;
  }
  if ( is_mul_ok((unsigned int)n, 0x10uLL) )
  {
    Heap = (_TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)RtlAllocateHeap(
                                                       NtCurrentPeb()->ProcessHeap,
                                                       ((unsigned int)n * (unsigned __int128)0x10u) >> 64,
                                                       16LL * (unsigned int)n);
    v9 = Heap;
    v10 = Heap;
    if ( Heap )
    {
      memset_0(Heap, 0, (unsigned int)n);
      v11 = NtQueryInformationToken(token, TokenSecurityAttributes, v10, (ULONG)n, (PULONG)&n);
      if ( v11 < 0 )
      {
        v14 = RtlNtStatusToDosErrorNoTeb(v11);
      }
      else if ( v10->AttributeCount
             && (RtlInitUnicodeString(&attributeNameSYSAPPID, L"WIN://SYSAPPID"), v12 = 0LL, v10->AttributeCount) )
      {
        while ( 1 )
        {
          v13 = &v9->Attribute.pAttributeV1[v12];
          if ( !RtlCompareUnicodeString(&attributeNameSYSAPPID, &v13->Name, 1u) )
            break;
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= v9->AttributeCount )
            goto LABEL_9;
        }
        *sysAppId = v13;
        v10 = 0LL;
        *attributes = v9;
        v14 = 0;
      }
      else
      {
LABEL_9:
        v14 = 1168;
      }
      goto LABEL_10;
    }
  }
  else
  {
    v10 = 0LL;
  }
  v14 = 8;
LABEL_10:
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return v14;
}
