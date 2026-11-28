/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1803E2070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     IsProcessAnExplorer @ 0x1801AD460 (IsProcessAnExplorer.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803E2770 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x1803E2ECC (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1803E3390 (-_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     McTemplateU0qd @ 0x1803E40A4 (McTemplateU0qd.c)
 */

__int64 __fastcall CPinnedList::UpdateForRemovedItemsAsNecessary(CPinnedList *this)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v4; // rax
  int v5; // r14d
  int v6; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rdx
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v12; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v13; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  if ( (unsigned int)IsProcessAnExplorer()
    && v3 != (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 176LL))((char *)this - 16) )
  {
    v4 = *(_QWORD *)this;
    v5 = 0;
    *((_DWORD *)this + 12) = 1;
    v12 = 0;
    v2 = (*(__int64 (__fastcall **)(CPinnedList *, __int64 *))(v4 + 24))(this, &v15);
    if ( v2 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v15 + 24LL))(
                 v15,
                 1LL,
                 &v13,
                 0LL) )
      {
        v6 = (*(__int64 (__fastcall **)(CPinnedList *, _QWORD, __int64, LPVOID, LPVOID *))(*(_QWORD *)this + 48LL))(
               this,
               0LL,
               17LL,
               v13,
               &pv);
        v7 = (const struct _ITEMIDLIST_ABSOLUTE *)v13;
        v8 = v6;
        if ( v6 < 0 )
        {
          if ( (*(int (__fastcall **)(CPinnedList *, LPVOID, _QWORD))(*(_QWORD *)this + 56LL))(this, v13, 0LL) >= 0 )
            v5 = 1;
          v12 = v5;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
            McTemplateU0qd(v10, v9, v8);
        }
        else
        {
          if ( pv )
            v7 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
          CPinnedList::_ResolveTargetLink((CPinnedList *)((char *)this - 16), v7, &v12);
          CoTaskMemFree(pv);
          v5 = v12;
        }
        CoTaskMemFree(v13);
      }
      v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    *((_DWORD *)this + 12) = 0;
    if ( v5 )
      CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), 0LL, 1);
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 168LL))((char *)this - 16, v3);
  }
  return (unsigned int)v2;
}
