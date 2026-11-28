/*
 * XREFs of ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800042D8
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1800035B4 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180475970 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     SHGetPathFromIDListAlloc @ 0x18006CB30 (SHGetPathFromIDListAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     SHGetPathFromIDListEx @ 0x1800A3730 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
const struct _ITEMIDLIST_ABSOLUTE **__fastcall CPinList::FindPidl(HDSA *this, const ITEMIDLIST *a2, int *a3)
{
  const struct _ITEMIDLIST_ABSOLUTE **v4; // r13
  int v5; // eax
  int i; // esi
  const struct _ITEMIDLIST_ABSOLUTE **ItemPtr; // r12
  const struct _ITEMIDLIST_ABSOLUTE *v8; // r14
  int v9; // ebx
  LPVOID v10; // rdi
  __int64 v11; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rcx
  int v13; // r10d
  unsigned int v14; // edx
  const ITEMIDLIST *v15; // r8
  __int64 v16; // r9
  int v17; // ecx
  struct _ITEMIDLIST_RELATIVE *v18; // rcx
  int v19; // edi
  void *v20; // rbx
  BOOL v21; // edi
  int v23; // eax
  CPinList *v25; // [rsp+38h] [rbp-C8h]
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+260h] [rbp+160h] BYREF

  v25 = (CPinList *)this;
  v4 = 0LL;
  if ( *this )
    v5 = *(_DWORD *)*this;
  else
    v5 = 0;
  for ( i = v5 - 1; i >= 0; this = (HDSA *)v25 )
  {
    ItemPtr = (const struct _ITEMIDLIST_ABSOLUTE **)g_pfn_DSA_GetItemPtr(*this, i);
    v8 = *ItemPtr;
    pv = 0LL;
    v9 = STORAGE_SHGetDesktopFolderWorker(&pv);
    v10 = pv;
    if ( v9 >= 0 )
    {
      v11 = 0x10000000LL;
      if ( v8 == (const struct _ITEMIDLIST_ABSOLUTE *)a2 )
        goto LABEL_38;
      v12 = v8;
      v13 = 0;
      v14 = 0;
      if ( v8 )
      {
        v14 = 2;
        do
        {
          if ( !*(_WORD *)v12 )
            break;
          v14 += *(unsigned __int16 *)v12;
          ++v13;
          v12 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v12 + *(unsigned __int16 *)v12);
        }
        while ( v12 );
      }
      v15 = a2;
      v16 = 0LL;
      v17 = 0;
      if ( a2 )
      {
        v17 = 2;
        do
        {
          if ( !v15->mkid.cb )
            break;
          v17 += v15->mkid.cb;
          v16 = (unsigned int)(v16 + 1);
          v15 = (const ITEMIDLIST *)((char *)v15 + v15->mkid.cb);
        }
        while ( v15 );
      }
      if ( v14 == v17 && v13 == (_DWORD)v16 && (v23 = memcmp_0(v8, a2, v14)) == 0 )
      {
LABEL_38:
        v9 = 0;
      }
      else
      {
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *, __int64))v10)(
               v10,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v26,
               v16) < 0 )
          v11 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const ITEMIDLIST *))(*(_QWORD *)v10 + 56LL))(
               v10,
               v11,
               v8,
               a2);
        v10 = pv;
      }
    }
    if ( v10 )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( !v9 )
      goto LABEL_33;
    v18 = *ItemPtr;
    String2[0] = 0;
    if ( v18 )
    {
      pv = 0LL;
      v19 = SHGetPathFromIDListAlloc(v18);
      v20 = pv;
      if ( v19 >= 0 )
        v19 = StringCchCopyW(String2, 0x104uLL, (const unsigned __int16 *)pv);
      v21 = v19 >= 0;
      if ( v20 )
        CoTaskMemFree(v20);
    }
    else
    {
      v21 = 0;
    }
    if ( v21 && SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) && (unsigned int)PathComparePaths(String2, pszPath) == 2 )
    {
LABEL_33:
      if ( a3 )
        *a3 = i;
      v4 = ItemPtr;
    }
    --i;
  }
  return v4;
}
