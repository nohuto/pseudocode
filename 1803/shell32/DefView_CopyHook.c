/*
 * XREFs of DefView_CopyHook @ 0x180195FC0
 * Callers:
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x18026C690 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z.c)
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x18026C770 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x18008CE70 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     DSA_GetItem @ 0x18009FAC0 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x1801788D8 (--$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z.c)
 */

__int64 __fastcall DefView_CopyHook(struct _GUID *a1)
{
  unsigned int v2; // esi
  int i; // ebx
  IUnknown **v4; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v6; // eax
  int v7; // edi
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
        v4 = *(IUnknown ***)(*((_QWORD *)&pitem + 1) + 840LL);
        if ( v4 )
        {
          lpVtbl = (*v4)[3].lpVtbl;
          if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            v6 = CBaseShellFolderViewCB::MessageSFVCB(v4, 0x15u, 0LL, a1);
          else
            v6 = ((__int64 (__fastcall *)(IUnknown **, __int64, _QWORD, struct _GUID *))lpVtbl)(v4, 21LL, 0LL, a1);
          v7 = v6;
        }
        else
        {
          v7 = -2147467263;
        }
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
        if ( v7 > 0 )
          return (unsigned __int16)v7;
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
