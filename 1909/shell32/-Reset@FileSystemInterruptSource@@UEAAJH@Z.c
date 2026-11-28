/*
 * XREFs of ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x1800A31A0
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@WBA@EAAJH@Z @ 0x18011B4E0 (-Reset@FileSystemInterruptSource@@WBA@EAAJH@Z.c)
 *     ?Reset@FileSystemInterruptSource@@WBI@EAAJH@Z @ 0x18011B4F0 (-Reset@FileSystemInterruptSource@@WBI@EAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     _ILIsParent @ 0x180033654 (_ILIsParent.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A2E5C (-ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x1802573B0 (-OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UEAAJXZ @ 0x1802579E0 (-RefreshOplock@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x180257E98 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 */

__int64 __fastcall FileSystemInterruptSource::Reset(FileSystemInterruptSource *this, int a2)
{
  unsigned __int64 v2; // rsi
  int v4; // ecx
  _OVERLAPPED *lpOverlapped; // rdi
  char v6; // r14
  const char *v7; // r9
  unsigned int *v8; // rdi
  char v9; // r13
  unsigned __int16 *v10; // rdx
  struct _DSA *v11; // rcx
  PCWSTR *ItemPtr; // rax
  ITEMIDLIST *v13; // r15
  char v14; // al
  unsigned __int64 v15; // r12
  ITEMIDLIST *v16; // rcx
  void *v18; // rcx
  int v19; // eax
  int refreshed; // eax
  __int64 v21; // rdx
  char *v22; // rcx
  DWORD dwNotifyFilter; // [rsp+20h] [rbp-50h]
  unsigned __int16 *v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 pitem; // [rsp+48h] [rbp-28h] BYREF
  PCWSTR psz2; // [rsp+50h] [rbp-20h]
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
LABEL_27:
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
      v6 = 0;
      v8 = (unsigned int *)((char *)this + 192);
      v9 = 0;
LABEL_10:
      if ( !*((_WORD *)v8 + 6) )
      {
        v6 = 1;
        goto LABEL_23;
      }
      pitem = 0LL;
      psz2 = 0LL;
      pidl2 = 0LL;
      LODWORD(pitem) = v8[1];
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v24,
        (char *)v8 + 12,
        (unsigned __int64)v8[2] >> 1,
        v7);
      v10 = v24;
      v24 = 0LL;
      psz2 = v10;
      if ( !v10
        || (int)FileSystemInterruptSource::ParseFileName(
                  (FileSystemInterruptSource *)((char *)this - 8),
                  v10,
                  (LPITEMIDLIST *)&pidl2) < 0 )
      {
        goto LABEL_23;
      }
      v11 = (struct _DSA *)*((_QWORD *)this + 280);
      if ( *(int *)v11 > 0 )
      {
        ItemPtr = (PCWSTR *)g_pfn_DSA_GetItemPtr(v11, *(_DWORD *)v11 - 1);
        if ( ItemPtr )
        {
          if ( *(_DWORD *)ItemPtr == (_DWORD)pitem && !StrCmpW(ItemPtr[1], psz2) )
            goto LABEL_37;
        }
      }
      v13 = (ITEMIDLIST *)pidl2;
      v14 = 0;
      v15 = *((_QWORD *)this + 291);
      while ( 1 )
      {
        if ( v2 >= v15 )
        {
LABEL_19:
          v2 = 0LL;
          if ( !v14 && DSA_InsertItem(*((HDSA *)this + 280), 0x7FFFFFFF, &pitem) != -1 )
          {
            v16 = 0LL;
            psz2 = 0LL;
            pidl2 = 0LL;
            goto LABEL_22;
          }
LABEL_37:
          v16 = (ITEMIDLIST *)pidl2;
LABEL_22:
          CoTaskMemFree(v16);
          pidl2 = 0LL;
          CoTaskMemFree((LPVOID)psz2);
          psz2 = 0LL;
LABEL_23:
          if ( *v8 )
            v8 = (unsigned int *)((char *)v8 + *v8);
          else
            v9 = 1;
          if ( v9 )
          {
            lpOverlapped = (_OVERLAPPED *)((char *)this + 2256);
            goto LABEL_27;
          }
          goto LABEL_10;
        }
        v21 = *(_QWORD *)(*((_QWORD *)this + 290) + 8 * v2);
        if ( *(int *)(v21 + 16) > 0 )
        {
          v22 = *(char **)(v21 + 24);
          if ( *(_BYTE *)(v21 + 32) )
          {
            if ( ILIsParent(v22, v13, 0) )
              goto LABEL_55;
          }
          else if ( ILIsEqual((LPCITEMIDLIST)v22, v13) )
          {
LABEL_55:
            v14 = 1;
            goto LABEL_52;
          }
        }
        v14 = 0;
LABEL_52:
        ++v2;
        if ( v14 )
          goto LABEL_19;
      }
    }
    *((_BYTE *)this + 116) = 0;
    *((_DWORD *)this + 24) = 0;
    v18 = (void *)*((_QWORD *)this + 15);
    if ( v18 )
    {
      CloseHandle(v18);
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
            (void *)0x151A,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            (const char *)(unsigned int)refreshed,
            dwNotifyFilter);
        *((_BYTE *)this + 164) = 0;
      }
    }
    else
    {
      v19 = FileSystemInterruptSource::OpenInterruptHandle((FileSystemInterruptSource *)((char *)this + 24), 0);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1516,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          (const char *)(unsigned int)v19,
          dwNotifyFilter);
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
