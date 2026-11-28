/*
 * XREFs of ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x1803A3130
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     UpdateRecycleBinIcon @ 0x1800A48D8 (UpdateRecycleBinIcon.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1800B0020 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::SuspendUpdating(CRecycleBinManager *this, unsigned int a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  INT_PTR i; // r14
  struct _DPA *v7; // rcx
  int v8; // eax
  PVOID Ptr; // rax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  if ( *((_DWORD *)this + 5) != a2 )
  {
    v5 = 0;
    *((_DWORD *)this + 5) = a2;
    if ( !a2 && *((_DWORD *)this + 6) )
    {
      if ( SHGetKnownFolderIDList(&FOLDERID_RecycleBinFolder, 0, 0LL, &ppidl) >= 0 )
      {
        SHChangeNotify(4096, 0, ppidl, 0LL);
        CoTaskMemFree(ppidl);
      }
      *((_DWORD *)this + 6) = 0;
      v4 = 0;
    }
    for ( i = 0LL; ; ++i )
    {
      v7 = (struct _DPA *)*((_QWORD *)this + 8);
      v8 = v7 ? *(_DWORD *)v7 : 0;
      if ( i >= v8 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v7, i);
      v4 &= -((*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, a2) != 0);
    }
    if ( !v4 )
    {
      LOBYTE(v5) = (unsigned int)CRecycleBinManager::IsEmpty((struct _DPA **)this) != 0;
      UpdateRecycleBinIcon(v5);
    }
  }
  return v4;
}
