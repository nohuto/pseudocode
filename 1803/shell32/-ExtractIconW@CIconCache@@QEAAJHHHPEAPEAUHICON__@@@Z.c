/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005DE70
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18005CE00 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005BED0 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005BF6C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005C080 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18005C0C0 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x18005C860 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x18005DE24 (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18005F100 (-Release@CIconCache@@UEAAKXZ.c)
 *     SHDefExtractIconW @ 0x18005FF50 (SHDefExtractIconW.c)
 *     ??$ExpandEnvAndSearchPath@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800600E8 (--$ExpandEnvAndSearchPath@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800604D4 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x180060510 (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1800850BC (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     SHPrivateExtractIcons @ 0x180093A80 (SHPrivateExtractIcons.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094EF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18009ED64 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1801F788C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 */

__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, unsigned int i, UINT a3, int a4, HICON *a5)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  int IconW; // ebx
  const struct RECOVERY_ENTRY *ItemPtr; // r12
  unsigned __int16 v11; // di
  const ITEMIDLIST *v12; // rsi
  int v13; // r14d
  int v14; // eax
  _RTL_CRITICAL_SECTION *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  UINT v18; // r8d
  HICON *v19; // r12
  struct IImageList2 **v20; // rax
  CIconCache *v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  CIconCache *v26; // rcx
  __int64 v27; // r9
  const WCHAR *ExtensionW; // rax
  __int64 v29; // rdx
  UINT *v30; // rax
  void *v31; // rbx
  int Icons; // eax
  _RTL_CRITICAL_SECTION *v33; // rax
  _RTL_CRITICAL_SECTION *v34; // rax
  HICON v36; // rdi
  __int64 v37; // rdx
  __int64 v38; // rcx
  HICON v39; // rcx
  HICON hIcon; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  const ITEMIDLIST *v44; // [rsp+78h] [rbp-88h]
  __int64 v45; // [rsp+80h] [rbp-80h]
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v47[40]; // [rsp+90h] [rbp-70h] BYREF
  HICON v48[6]; // [rsp+1D0h] [rbp+D0h] BYREF

  *a5 = 0LL;
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v47,
    (__int64)"ExtractIconW");
  v47[0] = &IconCacheTelemetry::ExtractIconW::`vftable';
  IconCacheTelemetry::ExtractIconW::StartActivity((IconCacheTelemetry::ExtractIconW *)v47);
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconW = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), i);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  v11 = 0;
  v43 = 0LL;
  v12 = 0LL;
  v44 = 0LL;
  v13 = 0;
  v45 = 0LL;
  if ( ItemPtr )
  {
    v14 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)&v43, *((struct _HashTable ***)this + 7), ItemPtr);
    v13 = v45;
    IconW = v14;
    v12 = v44;
    v11 = v43;
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v15);
  if ( IconW < 0 )
  {
    v19 = a5;
    goto LABEL_29;
  }
  v16 = v11;
  v17 = (v11 & 3u) - 1;
  if ( (v11 & 3) == 1 )
  {
    if ( v12 )
    {
      v18 = (v11 & 0x10) != 0;
      if ( (v11 & 0x20) != 0 )
        v18 |= 0x200u;
      if ( (v11 & 0x40) != 0 )
        v18 |= 0x400u;
      if ( (v11 & 0x82) == 0 )
        v18 |= 0x20u;
      if ( (v11 & 0x100) != 0 )
        v18 |= 0x800u;
      if ( (v11 & 0x400) != 0 )
        v18 |= 0x2000u;
      if ( (v11 & 0x200) != 0 )
        v18 |= 0x1000u;
      if ( a4 )
        v18 |= 0x100u;
      if ( (v11 & 0x80u) == 0 )
        v18 |= 8u;
      v19 = a5;
      IconW = SHDefExtractIconW(&v12->mkid.cb, v13, v18, a5, 0LL, a3);
    }
    else
    {
      v19 = a5;
    }
    if ( !a4 )
    {
      if ( IconW != 1 )
        goto LABEL_30;
LABEL_27:
      v20 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v16, v17);
      IconW = CIconCache::ExtractFromOtherImagelist(v21, *v20, i, v22, v19);
      if ( IconW < 0 )
      {
        v25 = Global_WindowsStorage_Untyped_rgshil(v24, v23);
        IconW = CIconCache::ExtractFromOtherImagelist(v26, *(struct IImageList2 **)(v25 + 8), i, v27, v19);
      }
    }
  }
  else
  {
    v19 = a5;
    v17 = (v11 & 3u) - 2;
    if ( (v11 & 3) != 2 )
    {
      if ( (v11 & 3) != 3 )
        goto LABEL_29;
      goto LABEL_27;
    }
    if ( v12 )
      IconW = ExtractIconFromPidl(v12, WORD1(v45), a5, a3, a4);
  }
LABEL_29:
  if ( IconW == 1 )
  {
    IconW = -2147467259;
LABEL_31:
    if ( !a4 )
    {
      if ( (v11 & 3) == 1 && !v13 && (v11 & 0x80u) != 0 )
      {
        ExtensionW = PathFindExtensionW(&v12->mkid.cb);
        CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1);
      }
      pv = 0LL;
      if ( (int)wil::ExpandEnvAndSearchPath<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
                  L"imageres.dll",
                  &pv) < 0 )
        goto LABEL_52;
      v48[0] = 0LL;
      v48[1] = 0LL;
      if ( a3 <= 2 )
      {
        Global_WindowsStorage_Untyped_rgshil(a3, v29);
        Global_WindowsStorage_Untyped_rgshil(v38, v37);
      }
      v30 = (UINT *)Global_WindowsStorage_lrFlags();
      v31 = pv;
      Icons = SHPrivateExtractIcons((LPCWSTR)pv, v48, 0LL, 1u, *v30, 1);
      if ( Icons < 0 )
      {
LABEL_52:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&pv);
        IconW = -2147467259;
      }
      else
      {
        if ( Icons )
        {
          *v19 = v48[0];
          if ( v31 )
            CoTaskMemFree(v31);
        }
        else
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&pv);
        }
        IconW = 1;
      }
    }
    goto LABEL_44;
  }
LABEL_30:
  if ( IconW < 0 )
    goto LABEL_31;
  hIcon = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
    &hIcon,
    0LL);
  IconW = ApplyIconStamp(*v19, v11, &hIcon);
  if ( IconW < 0 )
  {
    DestroyIcon(*v19);
    v39 = hIcon;
    *v19 = 0LL;
    if ( v39 )
      DestroyIcon(v39);
  }
  else
  {
    v36 = hIcon;
    if ( hIcon )
    {
      DestroyIcon(*v19);
      *v19 = v36;
    }
  }
LABEL_44:
  v33 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v33);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&v43, *((struct _HashTable ***)this + 7));
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  CIconCache::Release(this);
  v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v34);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v47, IconW);
  v47[0] = &IconCacheTelemetry::ExtractIconW::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v47);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v47);
  return (unsigned int)IconW;
}
