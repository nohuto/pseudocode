/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x1801F8D98
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x18022CAB0 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005BED0 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005BF6C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005C080 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18005C0C0 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?IconCacheReady@@YAHXZ @ 0x18005FF10 (-IconCacheReady@@YAHXZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x1800DA510 (-IsExemptFromPurging@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ @ 0x1801F828C (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x1801F895C (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 */

void IconCacheHandleAssociationChanged()
{
  __int64 v0; // rcx
  _RTL_CRITICAL_SECTION *v1; // rax
  __int64 v2; // rcx
  CIconCache *v3; // rbx
  struct _DSA *v4; // rcx
  int v5; // edi
  char *ItemPtr; // rax
  int v7; // ecx
  char *v8; // rax
  signed int *v9; // rax
  signed int v10; // edi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  _RTL_CRITICAL_SECTION *v13; // rax
  _QWORD v14[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v14,
    (__int64)"HandleAssociationChange");
  v14[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  IconCacheTelemetry::HandleAssociationChange::StartActivity((IconCacheTelemetry::HandleAssociationChange *)v14);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v0);
  EnterCriticalSection(v1);
  if ( (unsigned int)IconCacheReady() )
  {
    v3 = g_pIconCache;
    v4 = (struct _DSA *)*((_QWORD *)g_pIconCache + 1);
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v4, 0);
    v7 = v5 - 1;
    if ( v5 - 1 >= 0 )
    {
      v8 = ItemPtr + 6;
      do
      {
        *(_DWORD *)(v8 + 2) = -1;
        --v7;
        *(_WORD *)v8 = 0x8000;
        v8 += 24;
      }
      while ( v7 >= 0 );
    }
    v9 = (signed int *)*((_QWORD *)v3 + 5);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
    while ( (int)++v11 < v10 )
    {
      if ( !IsExemptFromPurging(v11) )
        _BlindPurgeSystemIcon(v11, v12);
    }
  }
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v2);
  LeaveCriticalSection(v13);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v14, 0);
  v14[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v14);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v14);
}
