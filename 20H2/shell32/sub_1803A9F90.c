/*
 * XREFs of sub_1803A9F90 @ 0x1803A9F90
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHFindFiles @ 0x18021BE50 (SHFindFiles.c)
 *     sub_1803AA190 @ 0x1803AA190 (sub_1803AA190.c)
 */

__int64 __fastcall sub_1803A9F90(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  IUnknown *v7; // rcx
  __int64 v8; // rcx
  __int128 *v9; // r8
  __int64 v11; // rax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  IID v14; // [rsp+30h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a2 + 24);
  v14 = stru_180602260;
  if ( v4 )
    GUIDFromStringA(v4, &v14);
  v5 = *(_QWORD *)&v14.Data1 - 0x11D18DF9169A0691LL;
  if ( *(_QWORD *)&v14.Data1 == 0x11D18DF9169A0691LL )
    v5 = *(_QWORD *)v14.Data4 - 0x135DD74FC000C4A1LL;
  if ( v5 )
  {
    v8 = *(_QWORD *)&v14.Data1 - 0x11D1B524996E1EB1LL;
    if ( *(_QWORD *)&v14.Data1 == 0x11D1B524996E1EB1LL )
      v8 = *(_QWORD *)v14.Data4 - 0x7DA68BC9A0002091LL;
    if ( v8 )
    {
      v11 = *(_QWORD *)&v14.Data1 - 0x11D1B78BD515F311LL;
      if ( *(_QWORD *)&v14.Data1 == 0x11D1B78BD515F311LL )
        v11 = *(_QWORD *)v14.Data4 - 0x7DA68BC9A0002391LL;
      if ( v11 )
      {
        v6 = IUnknown_QueryServiceForWebBrowserApp(*(_QWORD *)(a1 + 24), &stru_1805FFE70, &ppidl);
        if ( (v6 & 0x80000000) == 0 )
        {
          v6 = (*(__int64 (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 80LL))(ppidl);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        return v6;
      }
      v9 = &xmmword_180601C80;
    }
    else
    {
      v9 = (__int128 *)&unk_180601C90;
    }
    return sub_1803AA190(v8, *(_QWORD *)(a2 + 8), v9);
  }
  v6 = -2147023673;
  if ( !SHRestricted(REST_NOFIND) )
  {
    v7 = *(IUnknown **)(a1 + 24);
    ppidl = 0LL;
    if ( IUnknown_QueryService(v7, &guidService, &riid, &ppvOut) >= 0 )
      SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    v6 = !SHFindFiles(ppidl, 0LL) ? 0x80004005 : 0;
    CoTaskMemFree(ppidl);
  }
  return v6;
}
