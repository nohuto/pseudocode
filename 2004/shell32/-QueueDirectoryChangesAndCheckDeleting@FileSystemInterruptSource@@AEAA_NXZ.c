/*
 * XREFs of ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18027EA00
 * Callers:
 *     ?v_ResetHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x180280530 (-v_ResetHandle@FileSystemInterruptSource@@EEAAXXZ.c)
 * Callees:
 *     ?_ClearFileNotifyInformationCopy@@YAHPEAX0@Z @ 0x180024A90 (-_ClearFileNotifyInformationCopy@@YAHPEAX0@Z.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800644C8 (-ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?IsChildSuspended@FileSystemInterruptSource@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027E708 (-IsChildSuspended@FileSystemInterruptSource@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

char __fastcall FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(
        FileSystemInterruptSource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v4; // rbx
  char v5; // si
  char v6; // r14
  unsigned __int64 v8; // r8
  unsigned int v9; // eax
  unsigned __int16 *v10; // rdx
  struct _DSA *v11; // rcx
  PCWSTR *ItemPtr; // rax
  unsigned __int16 *v14; // [rsp+20h] [rbp-30h] BYREF
  PCWSTR psz2[2]; // [rsp+28h] [rbp-28h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v16; // [rsp+38h] [rbp-18h] BYREF

  v4 = (char *)this + 200;
  v5 = 0;
  v6 = 0;
  do
  {
    if ( *((_WORD *)v4 + 6) )
    {
      v8 = (unsigned __int64)*((unsigned int *)v4 + 2) >> 1;
      v16 = 0LL;
      v9 = *((_DWORD *)v4 + 1);
      *(_OWORD *)psz2 = 0LL;
      LODWORD(psz2[0]) = v9;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v14,
        v4 + 12,
        v8,
        a4);
      v10 = v14;
      v14 = 0LL;
      psz2[1] = v10;
      if ( v10 && (int)FileSystemInterruptSource::ParseFileName(this, v10, (LPITEMIDLIST *)&v16) >= 0 )
      {
        v11 = (struct _DSA *)*((_QWORD *)this + 281);
        if ( (*(int *)v11 <= 0
           || (ItemPtr = (PCWSTR *)g_pfn_DSA_GetItemPtr(v11, *(_DWORD *)v11 - 1)) == 0LL
           || *(_DWORD *)ItemPtr != LODWORD(psz2[0])
           || StrCmpW(ItemPtr[1], psz2[1]))
          && !FileSystemInterruptSource::IsChildSuspended(this, (ITEMIDLIST *)v16)
          && DSA_InsertItem(*((HDSA *)this + 281), 0x7FFFFFFF, psz2) != -1 )
        {
          v16 = 0LL;
          psz2[1] = 0LL;
        }
        _ClearFileNotifyInformationCopy((LPVOID *)psz2, 0LL);
      }
    }
    else
    {
      v5 = 1;
    }
    if ( *(_DWORD *)v4 )
      v4 += *(unsigned int *)v4;
    else
      v6 = 1;
  }
  while ( !v6 );
  return v5;
}
