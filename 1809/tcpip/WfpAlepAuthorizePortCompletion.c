/*
 * XREFs of WfpAlepAuthorizePortCompletion @ 0x1C0163C60
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WfpAleAuthorizePort @ 0x1C015E148 (WfpAleAuthorizePort.c)
 *     WfpAleSecureSocketAdd @ 0x1C015F844 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01635A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C01645AC (WfpAlepReauthorizeOrReclassifyPort.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizePortCompletion(__int64 a1)
{
  PSLIST_ENTRY result; // rax
  unsigned int v3; // r8d
  __int16 v4; // dx
  __int16 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int16 v8; // r8
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64); // rax
  int v17; // [rsp+20h] [rbp-28h]
  char v18; // [rsp+28h] [rbp-20h]
  __int64 v19; // [rsp+28h] [rbp-20h]
  __int64 v20; // [rsp+30h] [rbp-18h]
  __int64 v21; // [rsp+38h] [rbp-10h]

  v18 = 0;
  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyPort(
                           *(_QWORD *)(a1 + 16),
                           *(unsigned __int16 *)(a1 + 226),
                           *(_QWORD *)(a1 + 216),
                           *(unsigned __int16 *)(a1 + 224),
                           a1,
                           v18);
  v3 = (unsigned int)result;
  if ( (_DWORD)result != 259 )
  {
    v4 = *(_WORD *)(a1 + 226);
    v5 = *(_WORD *)(a1 + 228);
    if ( v4 == v5 )
    {
      if ( (int)result >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 16);
        if ( (*(_DWORD *)(v6 + 32) & 0x4000) != 0 && *(_DWORD *)(v6 + 24) == 17 )
        {
          result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                   v6,
                                   v4,
                                   (__int64)WfpAlepAuthorizePortSecureCompletion,
                                   (_SLIST_ENTRY *)a1,
                                   0LL);
          v3 = (unsigned int)result;
          if ( (int)result >= 0 )
            return result;
        }
      }
      v7 = v3;
    }
    else
    {
      v8 = *(_WORD *)(a1 + 224);
      v9 = *(_QWORD *)(a1 + 216);
      v10 = *(volatile signed __int32 **)(a1 + 16);
      v21 = *(_QWORD *)(a1 + 232);
      v20 = *(_QWORD *)(a1 + 32);
      v19 = *(_QWORD *)(a1 + 40);
      *(_WORD *)(a1 + 226) = v5;
      result = (PSLIST_ENTRY)WfpAleAuthorizePort(v10, v9, v8, v5, v17, v19, v20, v21);
      v7 = (unsigned int)result;
      if ( (_DWORD)result == 259 )
        return result;
      if ( (int)result >= 0 )
      {
        v11 = *(_QWORD *)(a1 + 16);
        if ( (*(_DWORD *)(v11 + 32) & 0x4000) != 0 && *(_DWORD *)(v11 + 24) == 17 )
        {
          result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                   v11,
                                   *(_WORD *)(a1 + 226),
                                   (__int64)WfpAlepAuthorizePortSecureCompletion,
                                   (_SLIST_ENTRY *)a1,
                                   0LL);
          v7 = (__int64)result;
          if ( (int)result >= 0 )
            return result;
        }
      }
    }
    WfpAlepAuthorizeCompletionCommon(a1, v7);
    v12 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v13 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v14 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v12 < *(_DWORD *)authorizeContextPPLookasideList )
      v14 = v12;
    v15 = *(_QWORD *)(v13 + 8 * v14);
    if ( !*(_BYTE *)(v15 + 112) )
      PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v13 + 8 * v14));
    ++*(_DWORD *)(v15 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
    {
      return ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, (PSLIST_ENTRY)a1);
    }
    else
    {
      v16 = *(__int64 (__fastcall **)(__int64, __int64))(v15 + 56);
      ++*(_DWORD *)(v15 + 32);
      return (PSLIST_ENTRY)v16(a1, v15);
    }
  }
  return result;
}
