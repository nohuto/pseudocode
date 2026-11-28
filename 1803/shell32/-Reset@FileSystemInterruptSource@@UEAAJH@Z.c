/*
 * XREFs of ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x18002D040
 * Callers:
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x18002E2C0 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 *     ?Reset@FileSystemInterruptSource@@W7EAAJH@Z @ 0x1800EF850 (-Reset@FileSystemInterruptSource@@W7EAAJH@Z.c)
 * Callees:
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x18002CC70 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002D350 (-ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     _ILIsParent @ 0x180091FE8 (_ILIsParent.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800DA534 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall FileSystemInterruptSource::Reset(FileSystemInterruptSource *this, int a2)
{
  int v3; // ecx
  _OVERLAPPED *lpOverlapped; // rbx
  unsigned int *v5; // r13
  unsigned __int64 v6; // r12
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  char *v9; // rbx
  WCHAR *v10; // rax
  const WCHAR *v11; // rdi
  rsize_t v12; // rbx
  struct _DSA *v13; // rcx
  PCWSTR *ItemPtr; // rax
  ITEMIDLIST *v15; // rcx
  ITEMIDLIST *v16; // rbp
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v21; // rcx
  bool v22; // zf
  ITEMIDLIST *v23; // rcx
  int v24; // eax
  char v25; // [rsp+40h] [rbp-58h]
  __int64 pitem; // [rsp+48h] [rbp-50h] BYREF
  PCWSTR psz2; // [rsp+50h] [rbp-48h]
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp-40h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+60h] [rbp-38h] BYREF

  if ( a2 )
  {
    if ( *((_BYTE *)this + 84) )
    {
      FileSystemInterruptSource::Suspend((__int64)this, 4);
      return 0LL;
    }
    if ( GetTickCount() - *((_DWORD *)this + 16) > 0x3E8 )
    {
      v3 = *((_DWORD *)this + 15);
      if ( v3 )
      {
        if ( v3 == 1 )
          *((_DWORD *)this + 15) = 0;
      }
      else
      {
        *((_DWORD *)this + 15) = 2;
      }
    }
    lpOverlapped = (_OVERLAPPED *)((char *)this + 2208);
    v25 = 0;
    if ( GetOverlappedResult(*((HANDLE *)this + 17), (LPOVERLAPPED)this + 69, &NumberOfBytesTransferred, 0)
      && !NumberOfBytesTransferred
      && lpOverlapped->Internal == 268 )
    {
      *((_BYTE *)this + 2200) = 1;
    }
    else
    {
      v5 = (unsigned int *)((char *)this + 144);
      v25 = 0;
      while ( 1 )
      {
        if ( *((_WORD *)v5 + 6) )
        {
          pitem = 0LL;
          psz2 = 0LL;
          pidl2 = 0LL;
          LODWORD(pitem) = v5[1];
          v6 = (unsigned __int64)v5[2] >> 1;
          v7 = v6;
          if ( v5 != (unsigned int *)-12LL )
          {
            v8 = 0x7FFFFFFFLL;
            v9 = (char *)(v5 + 3);
            if ( v6 < 0x7FFFFFFF )
              v8 = (unsigned __int64)v5[2] >> 1;
            for ( ; v8; --v8 )
            {
              if ( !*(_WORD *)v9 )
                break;
              v9 += 2;
            }
            v7 = (v9 - (char *)(v5 + 3)) >> 1;
          }
          v10 = (WCHAR *)CoTaskMemAlloc(2 * v6 + 2);
          v11 = v10;
          if ( v10 )
          {
            if ( v5 == (unsigned int *)-12LL )
            {
              *v10 = 0;
            }
            else
            {
              v12 = v7;
              memcpy_s(v10, 2 * v6 + 2, v5 + 3, v12 * 2);
              v11[v12] = 0;
            }
            v11[v6] = 0;
          }
          psz2 = v11;
          if ( v11
            && (int)FileSystemInterruptSource::ParseFileName(this, v11, (struct _ITEMIDLIST_ABSOLUTE **)&pidl2) >= 0 )
          {
            v13 = (struct _DSA *)*((_QWORD *)this + 274);
            if ( *(int *)v13 > 0 )
            {
              ItemPtr = (PCWSTR *)g_pfn_DSA_GetItemPtr(v13, *(_DWORD *)v13 - 1);
              if ( ItemPtr )
              {
                if ( *(_DWORD *)ItemPtr == (_DWORD)pitem && !StrCmpW(ItemPtr[1], psz2) )
                  goto LABEL_28;
              }
            }
            v16 = (ITEMIDLIST *)pidl2;
            v17 = 0LL;
            v18 = *((_QWORD *)this + 283);
            while ( v17 < v18 )
            {
              v21 = *(_QWORD *)(*((_QWORD *)this + 282) + 8 * v17);
              if ( *(int *)(v21 + 16) > 0 )
              {
                v22 = *(_BYTE *)(v21 + 32) == 0;
                v23 = *(ITEMIDLIST **)(v21 + 24);
                if ( v22 )
                {
                  if ( ILIsEqual(v23, v16) )
                    goto LABEL_28;
                }
                else if ( ILIsParent(v23, v16) )
                {
                  goto LABEL_28;
                }
              }
              ++v17;
            }
            if ( DSA_InsertItem(*((HDSA *)this + 274), 0x7FFFFFFF, &pitem) == -1 )
            {
LABEL_28:
              v15 = (ITEMIDLIST *)pidl2;
            }
            else
            {
              v15 = 0LL;
              psz2 = 0LL;
              pidl2 = 0LL;
            }
            CoTaskMemFree(v15);
            pidl2 = 0LL;
            CoTaskMemFree((LPVOID)psz2);
            psz2 = 0LL;
          }
        }
        else
        {
          v25 = 1;
        }
        v19 = *v5;
        if ( !(_DWORD)v19 )
          break;
        v5 = (unsigned int *)((char *)v5 + v19);
      }
      lpOverlapped = (_OVERLAPPED *)((char *)this + 2208);
    }
    ResetEvent(*((HANDLE *)this + 9));
    *((_BYTE *)this + 2248) = 0;
    if ( !v25 )
    {
      if ( ReadDirectoryChangesW(
             *((HANDLE *)this + 17),
             (char *)this + 144,
             0x800u,
             *((_BYTE *)this + 68) != 0,
             *((_DWORD *)this + 33),
             0LL,
             lpOverlapped,
             0LL) )
      {
        *((_BYTE *)this + 2248) = 1;
        return 0LL;
      }
      *((_DWORD *)this + 24) = GetLastError();
    }
    FileSystemInterruptSource::ResetSource(this, 1LL);
    return 0LL;
  }
  *((_DWORD *)this + 16) = GetTickCount();
  v24 = *((_DWORD *)this + 15);
  if ( v24 )
  {
    if ( v24 == 2 )
      *((_DWORD *)this + 15) = 0;
  }
  else
  {
    *((_DWORD *)this + 15) = 1;
  }
  return 0LL;
}
