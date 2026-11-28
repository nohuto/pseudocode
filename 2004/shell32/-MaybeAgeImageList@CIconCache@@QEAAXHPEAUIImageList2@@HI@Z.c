/*
 * XREFs of ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x18026C80C
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800A39B8 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18004F118 (-IsExemptFromPurging@@YA_NH@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIconCache::MaybeAgeImageList(
        unsigned int **this,
        __int64 a2,
        struct IImageList2 *a3,
        __int64 a4,
        unsigned int a5)
{
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int *v11; // rax
  int v12; // edi
  unsigned int v13; // ebx
  int v14; // eax
  struct _DSA *v15; // rcx
  _WORD *ItemPtr; // rax
  _WORD *v17; // rax
  _RTL_CRITICAL_SECTION *v18; // rax

  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this, a2, a3);
  EnterCriticalSection(v7);
  v10 = a5;
  v11 = this[5];
  v12 = 1 << a5;
  if ( v11 )
    v13 = *v11;
  else
    v13 = 0;
  while ( (--v13 & 0x80000000) == 0 )
  {
    if ( !IsExemptFromPurging(v13) )
    {
      v14 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, __int64))a3->lpVtbl->DiscardImages)(
              a3,
              v13,
              v13,
              4LL);
      v15 = (struct _DSA *)this[5];
      if ( v14 == 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(v15, v13);
        ItemPtr[1] |= v12;
      }
      else
      {
        v17 = g_pfn_DSA_GetItemPtr(v15, v13);
        v10 = (unsigned __int16)v12;
        LOWORD(v10) = ~(_WORD)v12;
        v17[1] &= ~(_WORD)v12;
      }
    }
  }
  v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10, v8, v9);
  LeaveCriticalSection(v18);
}
