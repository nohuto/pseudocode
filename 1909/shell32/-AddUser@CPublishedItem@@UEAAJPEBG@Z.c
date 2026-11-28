/*
 * XREFs of ?AddUser@CPublishedItem@@UEAAJPEBG@Z @ 0x180467E10
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800159F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x18046E568 (CDiscretionaryShareUser_CreateInstance.c)
 */

__int64 __fastcall CPublishedItem::AddUser(CPublishedItem *this, const unsigned __int16 *a2)
{
  int Instance; // ebx
  _QWORD v6[3]; // [rsp+30h] [rbp-30h] BYREF
  void *v7; // [rsp+48h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp-10h] BYREF

  Instance = -2147024809;
  if ( *a2 )
  {
    Instance = CDiscretionaryShareUser_CreateInstance(*((unsigned __int16 **)this + 6));
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   0LL,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v8);
      if ( Instance >= 0 )
      {
        v6[1] = a2;
        v6[2] = 0LL;
        v6[0] = 31LL;
        Instance = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, L"s", v6);
        if ( Instance >= 0 )
        {
          Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       (HDPA *)this + 11,
                       v7);
          if ( Instance >= 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)Instance;
}
