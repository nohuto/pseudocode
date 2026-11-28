/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1803E0F10
 * Callers:
 *     <none>
 * Callees:
 *     SHILAliasTranslate @ 0x180033AE0 (SHILAliasTranslate.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1800EB498 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1802881FC (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803E035C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z @ 0x1803E0550 (-LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803E1120 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     _CacheAppIDInIDList @ 0x1803E22AC (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803E2770 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        unsigned int a3,
        ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct CPinnedList *v5; // r14
  __int64 v9; // rdx
  void *v11; // r15
  int v12; // ebx
  const ITEMIDLIST **PidlOrAppID; // rax
  LPVOID *v14; // rsi
  struct IShellLinkW *v15; // rdi
  struct _ITEMIDLIST_RELATIVE *v16; // rcx
  struct IShellLinkW *v17; // [rsp+28h] [rbp-40h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-28h] BYREF

  v5 = (CPinnedList *)((char *)this - 16);
  *a5 = 0LL;
  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)v5 + 112LL))(v5) )
    return 2147942405LL;
  SHILAliasTranslate(a4, v9, 31, (LPITEMIDLIST *)&pv);
  v11 = pv;
  if ( pv )
    a4 = (ITEMIDLIST *)pv;
  v20 = 0LL;
  v12 = CPinList::Load((IStream **)&v20, v5);
  if ( v12 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID((CPinList *)&v20, (const struct _ITEMIDLIST_ABSOLUTE *)a4, 0, 0LL);
    v14 = (LPVOID *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v12 = CPinList::LoadShellLink((CPinList *)&v20, (struct PINENTRY *)PidlOrAppID, &v17);
      if ( v12 >= 0 )
      {
        v15 = v17;
        v12 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v17->lpVtbl->Resolve)(v17, a2, a3);
        if ( v12 )
        {
          if ( v12 >= 0 )
            v12 = -2147023673;
        }
        else
        {
          v12 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellLinkW **))v15->lpVtbl->QueryInterface)(
                  v15,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v17);
          if ( v12 >= 0 )
          {
            v12 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v17->lpVtbl->GetIDList)(v17) )
            {
              v12 = ((__int64 (__fastcall *)(struct IShellLinkW *, struct _ITEMIDLIST_RELATIVE **))v15->lpVtbl->GetIDList)(
                      v15,
                      &Src);
              if ( v12 >= 0 )
              {
                if ( v12 )
                  v12 = -2147467259;
                if ( v12 >= 0 )
                {
                  v12 = CacheAppIDInIDList(Src, &Src);
                  if ( v12 >= 0 )
                  {
                    CoTaskMemFree(*v14);
                    v16 = Src;
                    *v14 = Src;
                    v12 = SHILClone(v16, a5);
                  }
                }
              }
            }
            ((void (__fastcall *)(struct IShellLinkW *))v17->lpVtbl->Release)(v17);
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v15->lpVtbl->Release)(v15);
      }
    }
    else
    {
      v12 = -2147023728;
    }
    if ( !v12 && (int)CPinList::Save((CPinList *)&v20, v5) >= 0 )
      CPinnedList::_DoNotifyPinListChange(v5, 0LL, 0);
  }
  CoTaskMemFree(v11);
  CPinList::~CPinList((CPinList *)&v20);
  return (unsigned int)v12;
}
