/*
 * XREFs of ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x18008EC78
 * Callers:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x18008EB70 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x18005E6B0 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18005F098 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::_InitializeReservedOverlays(CFSIconOverlayManager *this)
{
  unsigned int v1; // edi
  int *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int CachedImageIndexW; // eax
  __int64 i; // rsi
  __int64 v7; // rax
  struct _SHSTOCKICONINFO v9; // [rsp+20h] [rbp-238h] BYREF

  v1 = 0;
  v2 = &dword_18067BAC4;
  do
  {
    memset_0(&v9, 0, sizeof(v9));
    if ( (int)GetShellIconLocation(*(v2 - 1), &v9) < 0 )
      CachedImageIndexW = -1;
    else
      CachedImageIndexW = Shell_GetCachedImageIndexW(v9.szPath, v9.iIcon, 0);
    *v2 = CachedImageIndexW;
    for ( i = 0LL; i < 48; i += 8LL )
    {
      v7 = Global_WindowsStorage_Untyped_rgshil(v4, v3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(i + v7) + 40LL))(
        *(_QWORD *)(i + v7),
        (unsigned int)*v2,
        (unsigned int)v2[1]);
    }
    ++v1;
    v2 += 4;
  }
  while ( v1 < 4 );
  return 0LL;
}
