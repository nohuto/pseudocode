/*
 * XREFs of ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x18008D7A0
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x18008D290 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x18038B550 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?Update@CTravelEntry@@UEAAJPEAUIUnknown@@H@Z @ 0x18038C1B0 (-Update@CTravelEntry@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z @ 0x18008DA54 (-_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z.c)
 *     ?_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z @ 0x18008DB04 (-_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18008DB9C (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ?_Reset@CTravelEntry@@IEAAXXZ @ 0x18008DFA0 (-_Reset@CTravelEntry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTravelEntry::Update(void **this, struct IUnknown *a2, int a3, int a4)
{
  int GlobalHandleForStream; // ebx
  __int64 v9; // rcx
  struct IStream *v10; // rdx
  struct IPersistHistory *v12; // rdx
  struct IStream *v13; // [rsp+20h] [rbp-20h] BYREF
  struct IPersistHistory *v14; // [rsp+28h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 9) != 3 )
  {
    CTravelEntry::_Reset((CTravelEntry *)this);
    v13 = 0LL;
    GlobalHandleForStream = CTravelEntry::_UpdateFromTLClient((CTravelEntry *)this, a2, &v13, a4);
    if ( GlobalHandleForStream )
      goto LABEL_12;
    GlobalHandleForStream = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPersistHistory **))a2->lpVtbl->QueryInterface)(
                              a2,
                              &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                              &v14);
    if ( GlobalHandleForStream < 0 )
      goto LABEL_19;
    if ( a3 )
    {
      v12 = v14;
      *((_DWORD *)this + 9) = 2;
      GlobalHandleForStream = CTravelEntry::_PersistHistoryToStream((CTravelEntry *)v9, v12, &v13, a3);
      if ( GlobalHandleForStream < 0 )
      {
        GlobalHandleForStream = ((__int64 (__fastcall *)(struct IPersistHistory *, char *))v14->lpVtbl->GetPositionCookie)(
                                  v14,
                                  (char *)this + 76);
        v9 = 0LL;
      }
      else
      {
        v9 = 1LL;
      }
      *((_DWORD *)this + 12) = v9;
    }
    else
    {
      *((_DWORD *)this + 9) = a4 != 0 ? 4 : 1;
      v10 = v13;
      if ( v13 )
      {
LABEL_8:
        if ( GlobalHandleForStream >= 0 )
        {
          if ( v10 )
            GlobalHandleForStream = CTravelEntry::_GetGlobalHandleForStream((CTravelEntry *)v9, v10, this + 8);
        }
        ((void (__fastcall *)(struct IPersistHistory *))v14->lpVtbl->Release)(v14);
LABEL_12:
        if ( GlobalHandleForStream >= 0 )
        {
LABEL_13:
          SafeRelease<IUpdatableItemSet>((__int64 *)&v13);
          return (unsigned int)GlobalHandleForStream;
        }
LABEL_19:
        CTravelEntry::_Reset((CTravelEntry *)this);
        goto LABEL_13;
      }
      GlobalHandleForStream = CTravelEntry::_PersistHistoryToStream((CTravelEntry *)v9, v14, &v13, 0);
    }
    v10 = v13;
    goto LABEL_8;
  }
  return 0LL;
}
