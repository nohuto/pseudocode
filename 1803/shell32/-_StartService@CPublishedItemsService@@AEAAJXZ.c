/*
 * XREFs of ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1803139B4
 * Callers:
 *     ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z @ 0x1803135B0 (-Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180174434 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180174454 (WPP_SF_d.c)
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1803135CC (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x180313734 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?_StopService@CPublishedItemsService@@AEAAJXZ @ 0x180313B00 (-_StopService@CPublishedItemsService@@AEAAJXZ.c)
 *     ?HGIsConnectedUser@@YA_NPEBG@Z @ 0x1804B28DC (-HGIsConnectedUser@@YA_NPEBG@Z.c)
 *     ?GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z @ 0x1804B3540 (-GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z.c)
 */

__int64 __fastcall CPublishedItemsService::_StartService(HWND *this)
{
  CPublishedItemsService *v2; // rcx
  unsigned int v3; // esi
  bool v4; // bl
  int inited; // eax
  unsigned int v6; // edx
  HWND v7; // rcx
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (CPublishedItemsService *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_feab984dbcfb3c03db8fceb2803b248f_Traceguids);
  v3 = -2147467259;
  v4 = 0;
  if ( CPublishedItemsService::_HasPublishedItems(v2) )
  {
    inited = CPublishedItemsService::_InitWaitOnFolderChanges((CPublishedItemsService *)this);
    v3 = inited;
    if ( inited < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xBu,
          (__int64)&WPP_feab984dbcfb3c03db8fceb2803b248f_Traceguids,
          inited);
      CPublishedItemsService::_StopService((CPublishedItemsService *)this);
    }
    else
    {
      if ( (int)GetUserNameForHomeGroupAPIs(v9, v6) >= 0 )
        v4 = HGIsConnectedUser(v9);
      v7 = this[1];
      *((_BYTE *)this + 44) = v4;
      *((_DWORD *)this + 12) = 3;
      SetCoalescableTimer(v7, 1uLL, 0x2710u, 0LL, 0x3E8u);
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, (__int64)&WPP_feab984dbcfb3c03db8fceb2803b248f_Traceguids);
  }
  return v3;
}
