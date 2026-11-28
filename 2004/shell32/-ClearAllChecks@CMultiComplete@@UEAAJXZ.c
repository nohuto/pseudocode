/*
 * XREFs of ?ClearAllChecks@CMultiComplete@@UEAAJXZ @ 0x18047BC50
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultiComplete::ClearAllChecks(CMultiComplete *this)
{
  unsigned int v2; // ebx
  int *v3; // rax
  int v4; // esi
  int i; // ebp
  _DWORD *ItemPtr; // rax
  __int64 v7; // rcx

  v2 = 1;
  if ( *((_DWORD *)this + 54) )
  {
    v3 = (int *)*((_QWORD *)this + 22);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    for ( i = 0; i < v4; ItemPtr[4] = 0 )
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), i++);
    v7 = *((_QWORD *)this + 8);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, 1LL);
    return 0;
  }
  return v2;
}
