/*
 * XREFs of ?GetItemCount@CRecycleBinManager@@UEAAJPEA_K@Z @ 0x18036FAB0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800B5BD0 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::GetItemCount(struct _DPA **this, unsigned __int64 *a2)
{
  __int64 result; // rax
  INT_PTR i; // rbx
  struct _DPA *v6; // rcx
  int v7; // eax
  PVOID Ptr; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  result = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( (int)result >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v6 = this[8];
      v7 = v6 ? *(_DWORD *)v6 : 0;
      if ( i >= v7 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v6, i);
      if ( (*(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 40LL))(Ptr, &v9) >= 0 )
        *a2 += v9;
    }
    return 0LL;
  }
  return result;
}
