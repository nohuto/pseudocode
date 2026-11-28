/*
 * XREFs of ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18014CB60
 * Callers:
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x18014CCB0 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     ?_ClearFileNotifyInformationCopy@@YAHPEAX0@Z @ 0x1800234E0 (-_ClearFileNotifyInformationCopy@@YAHPEAX0@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002D350 (-ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IsChildSuspended@FileSystemInterruptSource@@IEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014CAE0 (-IsChildSuspended@FileSystemInterruptSource@@IEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

char __fastcall FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(FileSystemInterruptSource *this)
{
  char *v1; // rbx
  char v2; // si
  char v3; // r14
  unsigned __int64 v5; // r8
  unsigned __int16 *v6; // rdx
  struct _DSA *v7; // rcx
  PCWSTR *ItemPtr; // rax
  unsigned __int16 *v10; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pitem; // [rsp+28h] [rbp-28h] BYREF
  PCWSTR psz2; // [rsp+30h] [rbp-20h]
  struct _ITEMIDLIST_ABSOLUTE *v13; // [rsp+38h] [rbp-18h] BYREF

  v1 = (char *)this + 144;
  v2 = 0;
  v3 = 0;
  do
  {
    if ( *((_WORD *)v1 + 6) )
    {
      v5 = (unsigned __int64)*((unsigned int *)v1 + 2) >> 1;
      pitem = 0LL;
      psz2 = 0LL;
      v13 = 0LL;
      LODWORD(pitem) = *((_DWORD *)v1 + 1);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &v10,
        v1 + 12,
        v5);
      v6 = v10;
      v10 = 0LL;
      psz2 = v6;
      if ( v6 && (int)FileSystemInterruptSource::ParseFileName(this, v6, (LPITEMIDLIST *)&v13) >= 0 )
      {
        v7 = (struct _DSA *)*((_QWORD *)this + 274);
        if ( (*(int *)v7 <= 0
           || (ItemPtr = (PCWSTR *)g_pfn_DSA_GetItemPtr(v7, *(_DWORD *)v7 - 1)) == 0LL
           || *(_DWORD *)ItemPtr != (_DWORD)pitem
           || StrCmpW(ItemPtr[1], psz2))
          && !FileSystemInterruptSource::IsChildSuspended(this, (ITEMIDLIST *)v13)
          && DSA_InsertItem(*((HDSA *)this + 274), 0x7FFFFFFF, &pitem) != -1 )
        {
          v13 = 0LL;
          psz2 = 0LL;
        }
        _ClearFileNotifyInformationCopy(&pitem, 0LL);
      }
    }
    else
    {
      v2 = 1;
    }
    if ( *(_DWORD *)v1 )
      v1 += *(unsigned int *)v1;
    else
      v3 = 1;
  }
  while ( !v3 );
  return v2;
}
