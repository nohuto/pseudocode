/*
 * XREFs of ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180064820
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@WBA@EAAJH@Z @ 0x18012F090 (-Reset@FileSystemInterruptSource@@WBA@EAAJH@Z.c)
 *     ?Reset@FileSystemInterruptSource@@WBI@EAAJH@Z @ 0x18012F0A0 (-Reset@FileSystemInterruptSource@@WBI@EAAJH@Z.c)
 * Callees:
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x18005D520 (-OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ILIsEqual @ 0x180063E80 (ILIsEqual.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800644C8 (-ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UEAAJXZ @ 0x18027EE40 (-RefreshOplock@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x18027F398 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 */

__int64 __fastcall FileSystemInterruptSource::Reset(FileSystemInterruptSource *this, int a2)
{
  unsigned __int64 v2; // rsi
  int v4; // ecx
  _OVERLAPPED *lpOverlapped; // rdi
  char v6; // r14
  unsigned int *v7; // rdi
  char v8; // r13
  unsigned __int16 *v9; // rdx
  struct _DSA *v10; // rcx
  PCWSTR *ItemPtr; // rax
  ITEMIDLIST *v12; // r15
  char v13; // al
  unsigned __int64 v14; // r12
  ITEMIDLIST *v15; // rcx
  void *v17; // rcx
  int refreshed; // eax
  __int64 v19; // rdx
  ITEMIDLIST *v20; // rcx
  DWORD dwNotifyFilter; // [rsp+20h] [rbp-50h]
  unsigned __int16 *v22; // [rsp+40h] [rbp-30h] BYREF
  __int128 pitem; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp-18h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = 0LL;
  if ( a2 )
  {
    if ( !*((_BYTE *)this + 116) )
    {
      if ( GetTickCount() - *((_DWORD *)this + 24) > 0x3E8 )
      {
        v4 = *((_DWORD *)this + 23);
        if ( v4 )
        {
          if ( v4 == 1 )
            *((_DWORD *)this + 23) = 0;
        }
        else
        {
          *((_DWORD *)this + 23) = 2;
        }
      }
      lpOverlapped = (_OVERLAPPED *)((char *)this + 2256);
      v6 = 0;
      if ( GetOverlappedResult(
             *((HANDLE *)this + 23),
             (LPOVERLAPPED)((char *)this + 2256),
             &NumberOfBytesTransferred,
             0)
        && !NumberOfBytesTransferred
        && lpOverlapped->Internal == 268 )
      {
        *((_BYTE *)this + 2248) = 1;
LABEL_26:
        ResetEvent(*((HANDLE *)this + 13));
        *((_BYTE *)this + 2312) = 0;
        if ( !v6 )
        {
          if ( ReadDirectoryChangesW(
                 *((HANDLE *)this + 23),
                 (char *)this + 192,
                 0x800u,
                 *((_BYTE *)this + 100) != 0,
                 *((_DWORD *)this + 44),
                 0LL,
                 lpOverlapped,
                 0LL) )
          {
            *((_BYTE *)this + 2312) = 1;
            return 0LL;
          }
          *((_DWORD *)this + 32) = GetLastError();
        }
        FileSystemInterruptSource::ResetSource((char *)this - 8, 1LL);
        return 0LL;
      }
      v7 = (unsigned int *)((char *)this + 192);
      v8 = 0;
LABEL_10:
      if ( !*((_WORD *)v7 + 6) )
      {
        v6 = 1;
        goto LABEL_22;
      }
      pidl2 = 0LL;
      pitem = 0LL;
      LODWORD(pitem) = v7[1];
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v22,
        v7 + 3,
        (unsigned __int64)v7[2] >> 1);
      v9 = v22;
      v22 = 0LL;
      *((_QWORD *)&pitem + 1) = v9;
      if ( !v9
        || (int)FileSystemInterruptSource::ParseFileName(
                  (FileSystemInterruptSource *)((char *)this - 8),
                  v9,
                  (LPITEMIDLIST *)&pidl2) < 0 )
      {
        goto LABEL_22;
      }
      v10 = (struct _DSA *)*((_QWORD *)this + 280);
      if ( *(int *)v10 > 0 )
      {
        ItemPtr = (PCWSTR *)g_pfn_DSA_GetItemPtr(v10, *(_DWORD *)v10 - 1);
        if ( ItemPtr )
        {
          if ( *(_DWORD *)ItemPtr == (_DWORD)pitem && !StrCmpW(ItemPtr[1], *((PCWSTR *)&pitem + 1)) )
            goto LABEL_37;
        }
      }
      v12 = (ITEMIDLIST *)pidl2;
      v13 = 0;
      v14 = *((_QWORD *)this + 291);
      while ( 1 )
      {
        if ( v2 >= v14 )
        {
LABEL_18:
          v2 = 0LL;
          if ( !v13 && DSA_InsertItem(*((HDSA *)this + 280), 0x7FFFFFFF, &pitem) != -1 )
          {
            v15 = 0LL;
            *((_QWORD *)&pitem + 1) = 0LL;
            pidl2 = 0LL;
            goto LABEL_21;
          }
LABEL_37:
          v15 = (ITEMIDLIST *)pidl2;
LABEL_21:
          CoTaskMemFree(v15);
          pidl2 = 0LL;
          CoTaskMemFree(*((LPVOID *)&pitem + 1));
          *((_QWORD *)&pitem + 1) = 0LL;
LABEL_22:
          if ( *v7 )
            v7 = (unsigned int *)((char *)v7 + *v7);
          else
            v8 = 1;
          if ( v8 )
          {
            lpOverlapped = (_OVERLAPPED *)((char *)this + 2256);
            goto LABEL_26;
          }
          goto LABEL_10;
        }
        v19 = *(_QWORD *)(*((_QWORD *)this + 290) + 8 * v2);
        if ( *(int *)(v19 + 16) > 0 )
        {
          v20 = *(ITEMIDLIST **)(v19 + 24);
          if ( *(_BYTE *)(v19 + 32) )
          {
            if ( ILIsParent(v20, v12) )
              goto LABEL_52;
          }
          else if ( ILIsEqual(v20, v12) )
          {
LABEL_52:
            v13 = 1;
            goto LABEL_49;
          }
        }
        v13 = 0;
LABEL_49:
        ++v2;
        if ( v13 )
          goto LABEL_18;
      }
    }
    *((_BYTE *)this + 116) = 0;
    *((_DWORD *)this + 24) = 0;
    v17 = (void *)*((_QWORD *)this + 15);
    if ( v17 )
    {
      CloseHandle(v17);
      *((_QWORD *)this + 15) = 0LL;
    }
    if ( ((*((_QWORD *)this + 23) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 || *((_DWORD *)this + 40) == -1 )
    {
      if ( *((_BYTE *)this + 164) )
      {
        refreshed = FileSystemInterruptSource::RefreshOplock((FileSystemInterruptSource *)((char *)this + 24));
        if ( refreshed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x153A,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
            (const char *)(unsigned int)refreshed,
            dwNotifyFilter);
        *((_BYTE *)this + 164) = 0;
      }
    }
    else
    {
      FileSystemInterruptSource::OpenInterruptHandle((LPCWSTR *)this + 3, 0);
    }
  }
  else
  {
    *((_DWORD *)this + 24) = GetTickCount();
    if ( *((_DWORD *)this + 23) )
    {
      if ( *((_DWORD *)this + 23) == 2 )
        *((_DWORD *)this + 23) = 0;
    }
    else
    {
      *((_DWORD *)this + 23) = 1;
    }
  }
  return 0LL;
}
