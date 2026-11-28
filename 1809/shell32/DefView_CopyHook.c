/*
 * XREFs of DefView_CopyHook @ 0x1801DAEA4
 * Callers:
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x1802C4EF0 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z.c)
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x1802C4FE0 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x1800C4D90 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x1801BD8DC (--$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z.c)
 */

__int64 __fastcall DefView_CopyHook(__int64 a1)
{
  unsigned int v2; // edi
  int i; // ebx
  __int64 v4; // rcx
  int v5; // esi
  __int128 pitem; // [rsp+30h] [rbp-28h] BYREF

  v2 = 6;
  if ( g_hdsaDefViewCopyHook )
  {
    for ( i = 0; ; ++i )
    {
      pitem = 0LL;
      AcquireSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( g_hdsaDefViewCopyHook && DSA_GetItem(g_hdsaDefViewCopyHook, i, &pitem) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&pitem + 1) + 452LL));
      ReleaseSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( !*((_QWORD *)&pitem + 1) )
        break;
      if ( IsWindow((HWND)pitem) )
      {
        v4 = *(_QWORD *)(*((_QWORD *)&pitem + 1) + 840LL);
        if ( v4 )
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(v4, 21LL, 0LL, a1);
        else
          v5 = -2147467263;
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
        if ( v5 > 0 )
          return (unsigned __int16)v5;
        ++i;
      }
      else
      {
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
      }
    }
  }
  return v2;
}
