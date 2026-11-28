/*
 * XREFs of WfpNlcAttachNlProvider @ 0x1C00D1DA0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpNlcAttachNlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int16 v6; // ax
  PVOID PoolWithTag; // rax
  PVOID v8; // rsi
  NTSTATUS v9; // ebx

  v3 = *(_QWORD *)(a3 + 32);
  if ( v3
    && ((v6 = *(_WORD *)(v3 + 4), v6 == 2) || v6 == 23)
    && (*(_DWORD *)(a2 + 292) || v6 != 2)
    && (*(_DWORD *)(a2 + 296) || v6 != 23) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x6E6C6E57u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x30uLL);
      *((_WORD *)v8 + 20) = *(_WORD *)(v3 + 4);
      *((_QWORD *)v8 + 3) = NmrBindingHandle;
      *((_QWORD *)v8 + 4) = a2;
      v9 = NmrClientAttachProvider(NmrBindingHandle, v8, (const void *)(a2 + 112), (PVOID *)v8, (const void **)v8 + 1);
      if ( v9 < 0 )
      {
        ExFreePoolWithTag(v8, 0);
      }
      else if ( *(_WORD *)(v3 + 4) == 2 )
      {
        *(_QWORD *)(a2 + 264) = v8;
        *(_DWORD *)(a2 + 272) = 2;
      }
      else
      {
        *(_QWORD *)(a2 + 280) = v8;
        *(_DWORD *)(a2 + 288) = 2;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741127;
  }
  return (unsigned int)v9;
}
