/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800D2B80
 * Callers:
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x18008E8E0 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 * Callees:
 *     DSA_SetItem @ 0x180057490 (DSA_SetItem.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180068814 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_GetItem @ 0x18009FAC0 (DSA_GetItem.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800D2D28 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // r15
  int appended; // ebx
  HDSA *v4; // r14
  int *Ptr; // rax
  int v6; // edi
  int v7; // esi
  char *ItemPtr; // rax
  struct _DSA *v9; // rcx
  int v10; // esi
  int i; // edi
  HDSA v13; // [rsp+20h] [rbp-E0h] BYREF
  HDSA hdsa; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE pitem[560]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[560]; // [rsp+260h] [rbp+160h] BYREF

  g_fLoadExternalOverlays = 1;
  hdsa = 0LL;
  if ( CDSA_Base<_GUID>::Create(&hdsa, 10) )
  {
    v2 = this + 3;
    appended = 0;
    AcquireSRWLockExclusive(this + 3);
    v4 = (HDSA *)&this[2];
    Ptr = (int *)this[2].Ptr;
    if ( Ptr )
      v6 = *Ptr;
    else
      v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= v6 )
        break;
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*v4, v7);
      appended = -2147024882;
      if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, ItemPtr + 8) != -1 )
        appended = 0;
      ++v7;
    }
    while ( appended >= 0 );
    if ( appended >= 0 )
    {
      v13 = 0LL;
      appended = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(&hdsa, &v13);
      if ( appended >= 0 )
      {
        v9 = v13;
        if ( v13 )
          v10 = *(_DWORD *)v13;
        else
          v10 = 0;
        for ( i = 0; i < v10; ++i )
        {
          if ( DSA_GetItem(v9, i, pitem) )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v4, pitem);
            if ( appended >= 0 )
            {
              memset_0(v16, 0, sizeof(v16));
              DSA_SetItem(v13, i, v16);
            }
          }
          else
          {
            appended = -2147418113;
          }
          v9 = v13;
        }
        if ( v9 )
          g_pfn_DSA_DestroyCallback(v9, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
      }
    }
    ReleaseSRWLockExclusive(v2);
    CDSA_Base<HWND__ *>::Destroy(&hdsa);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
