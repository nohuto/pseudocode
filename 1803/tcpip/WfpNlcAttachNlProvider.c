/*
 * XREFs of WfpNlcAttachNlProvider @ 0x1C0179DA0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpNlcAttachNlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  NTSTATUS v6; // ebx
  __int16 v7; // ax
  PVOID PoolWithTag; // rax
  PVOID v9; // rsi

  v3 = *(_QWORD *)(a3 + 32);
  if ( v3
    && ((v7 = *(_WORD *)(v3 + 4), v7 == 2) || v7 == 23)
    && (*(_DWORD *)(a2 + 324) || v7 != 2)
    && (*(_DWORD *)(a2 + 328) || v7 != 23) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x6E6C6E57u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x30uLL);
      *((_WORD *)v9 + 20) = *(_WORD *)(v3 + 4);
      *((_QWORD *)v9 + 3) = NmrBindingHandle;
      *((_QWORD *)v9 + 4) = a2;
      v6 = NmrClientAttachProvider(NmrBindingHandle, v9, (const void *)(a2 + 112), (PVOID *)v9, (const void **)v9 + 1);
      if ( v6 < 0 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      else if ( *(_WORD *)(v3 + 4) == 2 )
      {
        *(_QWORD *)(a2 + 296) = v9;
        *(_DWORD *)(a2 + 304) = 2;
      }
      else
      {
        *(_QWORD *)(a2 + 312) = v9;
        *(_DWORD *)(a2 + 320) = 2;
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
  return (unsigned int)v6;
}
