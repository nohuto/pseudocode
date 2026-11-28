/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180476F80
 * Callers:
 *     ?Resolve@CPinnedList@@W7EAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180131060 (-Resolve@CPinnedList@@W7EAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x180003570 (--1CPinList@@QEAA@XZ.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1800035B4 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180003920 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SHLogILFromFSIL @ 0x18006A3C0 (SHLogILFromFSIL.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z @ 0x180475BE4 (-LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1804771A4 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     _CacheAppIDInIDList @ 0x1804781D0 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804789A8 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct CPinnedList *v8; // r14
  __int64 v9; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v12; // r15
  int v13; // ebx
  struct PINENTRY *PidlOrAppID; // rax
  LPVOID *v15; // rsi
  struct IShellLinkW *v16; // rdi
  struct _ITEMIDLIST_RELATIVE *v17; // rcx
  struct IShellLinkW *v18; // [rsp+28h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+30h] [rbp-28h] BYREF
  __int128 v20; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = (CPinnedList *)((char *)this - 16);
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 112LL))((char *)this - 16) )
    return 2147942405LL;
  v11 = (const struct _ITEMIDLIST_ABSOLUTE *)SHLogILFromFSIL((__int64)a4, v9);
  v12 = v11;
  if ( v11 )
    a4 = v11;
  v20 = 0LL;
  v13 = CPinList::Load((CPinList *)&v20, v8);
  if ( v13 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID((CPinList *)&v20, a4, 0, 0LL);
    v15 = (LPVOID *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v13 = CPinList::LoadShellLink((CPinList *)&v20, PidlOrAppID, &v18);
      if ( v13 >= 0 )
      {
        v16 = v18;
        v13 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v18->lpVtbl->Resolve)(v18, a2, a3);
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
                  &v18);
          if ( v13 >= 0 )
          {
            v13 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v18->lpVtbl->GetIDList)(v18) )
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
            ((void (__fastcall *)(struct IShellLinkW *))v18->lpVtbl->Release)(v18);
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v16->lpVtbl->Release)(v16);
      }
    }
    else
    {
      v13 = -2147023728;
    }
    if ( !v13 && (int)CPinList::Save((CPinList *)&v20, v8) >= 0 )
      CPinnedList::_DoNotifyPinListChange(v8, 0LL, 0);
  }
  CoTaskMemFree(v12);
  CPinList::~CPinList((HDSA *)&v20);
  return (unsigned int)v13;
}
