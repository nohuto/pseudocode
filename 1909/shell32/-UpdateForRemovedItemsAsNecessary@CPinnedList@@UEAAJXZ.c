/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800421A0
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ @ 0x18011D430 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x180042230 (IsProcessAnExplorer.c)
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x1800424A8 (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804520FC (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180452524 (-_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     McTemplateU0qd @ 0x180452DC8 (McTemplateU0qd.c)
 */

__int64 __fastcall CPinnedList::UpdateForRemovedItemsAsNecessary(CPinnedList *this)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v5; // rax
  int v6; // r14d
  int v7; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rdx
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v13; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  if ( (unsigned int)IsProcessAnExplorer()
    && v3 != (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 176LL))((char *)this - 16) )
  {
    v5 = *(_QWORD *)this;
    v6 = 0;
    *((_DWORD *)this + 14) = 1;
    v12 = 0;
    v2 = (*(__int64 (__fastcall **)(CPinnedList *, __int64 *))(v5 + 24))(this, &v15);
    if ( v2 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v15 + 24LL))(
                 v15,
                 1LL,
                 &v13,
                 0LL) )
      {
        v7 = (*(__int64 (__fastcall **)(CPinnedList *, _QWORD, __int64, LPVOID, LPVOID *))(*(_QWORD *)this + 48LL))(
               this,
               0LL,
               17LL,
               v13,
               &pv);
        v8 = (const struct _ITEMIDLIST_ABSOLUTE *)v13;
        v9 = v7;
        if ( v7 < 0 )
        {
          if ( (*(int (__fastcall **)(char *, LPVOID, _QWORD, __int64))(*((_QWORD *)this + 1) + 128LL))(
                 (char *)this + 8,
                 v13,
                 0LL,
                 15LL) >= 0 )
            v6 = 1;
          v12 = v6;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
            McTemplateU0qd(v11, v10, v9);
        }
        else
        {
          if ( pv )
            v8 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
          CPinnedList::_ResolveTargetLink((CPinnedList *)((char *)this - 16), v8, &v12);
          CoTaskMemFree(pv);
          v6 = v12;
        }
        CoTaskMemFree(v13);
      }
      v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    *((_DWORD *)this + 14) = 0;
    if ( v6 )
      CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), 0LL, 1);
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 168LL))((char *)this - 16, v3);
  }
  return (unsigned int)v2;
}
