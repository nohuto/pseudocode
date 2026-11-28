/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180450810
 * Callers:
 *     ?Resolve@CPinnedList@@W7EAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18011D420 (-Resolve@CPinnedList@@W7EAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x180007064 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800070A4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHLogILFromFSIL @ 0x18009B950 (SHLogILFromFSIL.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180115F7C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z @ 0x18044F944 (-LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180450A24 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     _CacheAppIDInIDList @ 0x180451C40 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804520FC (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct CPinnedList *v5; // r14
  __int64 v9; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v12; // r15
  int v13; // ebx
  const ITEMIDLIST **PidlOrAppID; // rax
  LPVOID *v15; // rsi
  struct IShellLinkW *v16; // rdi
  struct _ITEMIDLIST_RELATIVE *v17; // rcx
  __int64 v18; // rdx
  struct IShellLinkW *v19; // [rsp+28h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+30h] [rbp-28h] BYREF
  __int128 v21; // [rsp+38h] [rbp-20h] BYREF

  v5 = (CPinnedList *)((char *)this - 16);
  *a5 = 0LL;
  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)v5 + 112LL))(v5) )
    return 2147942405LL;
  v11 = (const struct _ITEMIDLIST_ABSOLUTE *)SHLogILFromFSIL((__int64)a4, v9);
  if ( v11 )
    a4 = (const ITEMIDLIST *)v11;
  v12 = v11;
  v21 = 0LL;
  v13 = CPinList::Load((IStream **)&v21, v5);
  if ( v13 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)&v21, a4, 0, 0LL);
    v15 = (LPVOID *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v13 = CPinList::LoadShellLink((CPinList *)&v21, (struct PINENTRY *)PidlOrAppID, &v19);
      if ( v13 >= 0 )
      {
        v16 = v19;
        v13 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v19->lpVtbl->Resolve)(v19, a2, a3);
        if ( v13 )
        {
          if ( v13 >= 0 )
            v13 = -2147023673;
        }
        else
        {
          v13 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellLinkW **))v16->lpVtbl->QueryInterface)(
                  v16,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v19);
          if ( v13 >= 0 )
          {
            v13 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v19->lpVtbl->GetIDList)(v19) )
            {
              v13 = ((__int64 (__fastcall *)(struct IShellLinkW *, struct _ITEMIDLIST_RELATIVE **))v16->lpVtbl->GetIDList)(
                      v16,
                      &Src);
              if ( v13 >= 0 )
              {
                if ( v13 )
                  v13 = -2147467259;
                if ( v13 >= 0 )
                {
                  v13 = CacheAppIDInIDList(Src, &Src);
                  if ( v13 >= 0 )
                  {
                    CoTaskMemFree(*v15);
                    v17 = Src;
                    *v15 = Src;
                    v13 = SHILClone(v17, a5);
                  }
                }
              }
            }
            ((void (__fastcall *)(struct IShellLinkW *))v19->lpVtbl->Release)(v19);
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v16->lpVtbl->Release)(v16);
      }
    }
    else
    {
      v13 = -2147023728;
    }
    if ( !v13 && (int)CPinList::Save((CPinList *)&v21, v5) >= 0 )
      CPinnedList::_DoNotifyPinListChange(v5, 0LL, 0);
  }
  CoTaskMemFree(v12);
  CPinList::~CPinList((HDSA *)&v21, v18);
  return (unsigned int)v13;
}
