/*
 * XREFs of ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800C7064
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x1800C6EE0 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1803580C0 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?Update@CTravelEntry@@UEAAJPEAUIUnknown@@H@Z @ 0x180358CF0 (-Update@CTravelEntry@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z @ 0x1800C7E64 (-_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z.c)
 *     ?_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z @ 0x1800C7F14 (-_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800C7FA8 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800C8350 (-_Reset@CTravelEntry@@IEAAXXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTravelEntry::Update(void **this, struct IUnknown *a2, int a3, int a4)
{
  __int64 v8; // rdx
  int GlobalHandleForStream; // ebx
  __int64 v10; // rcx
  struct IStream *v11; // rdx
  struct IPersistHistory *v13; // rdx
  struct IStream *v14; // [rsp+20h] [rbp-20h] BYREF
  struct IPersistHistory *v15; // [rsp+28h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 9) != 3 )
  {
    CTravelEntry::_Reset((CTravelEntry *)this);
    v14 = 0LL;
    GlobalHandleForStream = CTravelEntry::_UpdateFromTLClient((CTravelEntry *)this, a2, &v14, a4);
    if ( GlobalHandleForStream )
      goto LABEL_12;
    GlobalHandleForStream = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPersistHistory **))a2->lpVtbl->QueryInterface)(
                              a2,
                              &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                              &v15);
    if ( GlobalHandleForStream < 0 )
      goto LABEL_19;
    if ( a3 )
    {
      v13 = v15;
      *((_DWORD *)this + 9) = 2;
      GlobalHandleForStream = CTravelEntry::_PersistHistoryToStream((CTravelEntry *)v10, v13, &v14, a3);
      if ( GlobalHandleForStream < 0 )
      {
        GlobalHandleForStream = ((__int64 (__fastcall *)(struct IPersistHistory *, char *))v15->lpVtbl->GetPositionCookie)(
                                  v15,
                                  (char *)this + 76);
        v10 = 0LL;
      }
      else
      {
        v10 = 1LL;
      }
      *((_DWORD *)this + 12) = v10;
    }
    else
    {
      *((_DWORD *)this + 9) = a4 != 0 ? 4 : 1;
      v11 = v14;
      if ( v14 )
      {
LABEL_8:
        if ( GlobalHandleForStream >= 0 )
        {
          if ( v11 )
            GlobalHandleForStream = CTravelEntry::_GetGlobalHandleForStream((CTravelEntry *)v10, v11, this + 8);
        }
        ((void (__fastcall *)(struct IPersistHistory *))v15->lpVtbl->Release)(v15);
LABEL_12:
        if ( GlobalHandleForStream >= 0 )
        {
LABEL_13:
          SafeRelease<IUpdatableItemSet>(&v14, v8);
          return (unsigned int)GlobalHandleForStream;
        }
LABEL_19:
        CTravelEntry::_Reset((CTravelEntry *)this);
        goto LABEL_13;
      }
      GlobalHandleForStream = CTravelEntry::_PersistHistoryToStream((CTravelEntry *)v10, v15, &v14, 0);
    }
    v11 = v14;
    goto LABEL_8;
  }
  return 0LL;
}
