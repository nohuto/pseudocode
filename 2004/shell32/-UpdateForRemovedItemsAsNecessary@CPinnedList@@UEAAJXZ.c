/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800A7E80
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ @ 0x180131070 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x1800A7F10 (IsProcessAnExplorer.c)
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x1800A8188 (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804789A8 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180478FC8 (-_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     McTemplateU0qd_EtwEventWriteTransfer @ 0x18047981C (McTemplateU0qd_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CPinnedList::UpdateForRemovedItemsAsNecessary(CPinnedList *this)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // rax
  int v8; // r14d
  int v9; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rdx
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v15; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  if ( (unsigned int)IsProcessAnExplorer(v5, v4)
    && v3 != (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 176LL))((char *)this - 16) )
  {
    v7 = *(_QWORD *)this;
    v8 = 0;
    *((_DWORD *)this + 14) = 1;
    v14 = 0;
    v2 = (*(__int64 (__fastcall **)(CPinnedList *, __int64 *))(v7 + 24))(this, &v17);
    if ( v2 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 1LL,
                 &v15,
                 0LL) )
      {
        v9 = (*(__int64 (__fastcall **)(CPinnedList *, _QWORD, __int64, LPVOID, LPVOID *))(*(_QWORD *)this + 48LL))(
               this,
               0LL,
               17LL,
               v15,
               &pv);
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)v15;
        v11 = v9;
        if ( v9 < 0 )
        {
          if ( (*(int (__fastcall **)(char *, LPVOID, _QWORD, __int64))(*((_QWORD *)this + 1) + 128LL))(
                 (char *)this + 8,
                 v15,
                 0LL,
                 15LL) >= 0 )
            v8 = 1;
          v14 = v8;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
            McTemplateU0qd_EtwEventWriteTransfer(v13, v12, v11);
        }
        else
        {
          if ( pv )
            v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
          CPinnedList::_ResolveTargetLink((CPinnedList *)((char *)this - 16), v10, &v14);
          CoTaskMemFree(pv);
          v8 = v14;
        }
        CoTaskMemFree(v15);
      }
      v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    *((_DWORD *)this + 14) = 0;
    if ( v8 )
      CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), 0LL, 1);
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 168LL))((char *)this - 16, v3);
  }
  return (unsigned int)v2;
}
