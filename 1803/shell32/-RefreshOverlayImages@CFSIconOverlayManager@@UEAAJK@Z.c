/*
 * XREFs of ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x18008E7C0
 * Callers:
 *     RefreshOverlayImages @ 0x18008E288 (RefreshOverlayImages.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005CCA0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x18008E8E0 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::RefreshOverlayImages(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  unsigned int v5; // edi
  int *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 i; // r14
  __int64 v10; // rax
  __int64 j; // rbx
  int k; // edi
  __int64 v13; // rax
  int m; // ebx
  struct _DSA *Ptr; // rcx
  int v17; // eax
  _DWORD *ItemPtr; // rax

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v5 = 0;
  v6 = &dword_1805F97A4;
  do
  {
    *v6 = Shell_GetStockImageIndex((enum SHSTOCKICONID)*(v6 - 1));
    for ( i = 0LL; i < 48; i += 8LL )
    {
      v10 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(i + v10) + 40LL))(
        *(_QWORD *)(i + v10),
        (unsigned int)*v6,
        (unsigned int)v6[1]);
    }
    ++v5;
    v6 += 4;
  }
  while ( v5 < 4 );
  for ( j = 0LL; j < 48; j += 8LL )
  {
    for ( k = 5; k <= 15; ++k )
    {
      v13 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(j + v13) + 40LL))(
        *(_QWORD *)(j + v13),
        0xFFFFFFFFLL,
        (unsigned int)k);
    }
  }
  if ( a2 )
  {
    ReleaseSRWLockExclusive(v2);
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive(v2);
    for ( m = 0; ; ++m )
    {
      Ptr = (struct _DSA *)this[2].Ptr;
      v17 = Ptr ? *(_DWORD *)Ptr : 0;
      if ( m >= v17 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(Ptr, m);
      if ( (a2 & 2) != 0 )
        ItemPtr[7] = -1;
      if ( (a2 & 1) != 0 )
        ItemPtr[8] = -1;
    }
  }
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
