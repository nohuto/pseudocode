/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D0C84
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18005D8A0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18004FD78 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFree @ 0x18005D9A0 (ILFree.c)
 *     GetPinSourceForPinnedItem @ 0x18005F7C4 (GetPinSourceForPinnedItem.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x180115410 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x180116B4C (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011766C (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SetPinSourceForPinnedItem @ 0x180451484 (SetPinSourceForPinnedItem.c)
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(CPinnedListEnum *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v4; // r12d
  char v5; // r15
  char v6; // r13
  int v7; // ebx
  bool v8; // zf
  int v10; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidlOut; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int8 v14; // [rsp+50h] [rbp-10h] BYREF
  _BYTE pv[7]; // [rsp+51h] [rbp-Fh] BYREF

  *a2 = 0LL;
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled() )
  {
    v4 = *((_DWORD *)this + 12) & 4;
    v5 = *((_BYTE *)this + 48) & 1;
    if ( !v5 || (v8 = (*((_BYTE *)this + 48) & 2) == 0, v14 = 0, !v8) )
      v14 = 1;
    do
    {
      v6 = 0;
      v7 = IStream_Read(*((IStream **)this + 4), pv, 1u);
      if ( v7 < 0 )
        break;
      if ( pv[0] == 0xFF )
        return 1;
      ppidl = 0LL;
      v7 = SHGetSpecialFolderLocation(0LL, pv[0], &ppidl);
      if ( v7 < 0 )
        break;
      v7 = IStream_ReadPidl(*((IStream **)this + 4), &ppidlOut);
      if ( v7 >= 0 )
      {
        if ( (int)GetTimestampFromPidl(ppidlOut, 3203334188LL, v11) < 0 )
          v8 = v14 == 0;
        else
          v8 = v5 == 0;
        if ( v8 || !v4 && IsExpiredTombstone((const struct _ITEMIDLIST_ABSOLUTE *)ppidlOut) )
        {
          v6 = 1;
        }
        else
        {
          v7 = SHILCombine(ppidl, ppidlOut, a2);
          if ( v7 >= 0 )
          {
            if ( (int)GetPinSourceForPinnedItem((__int64)*a2, &v10) < 0 || v10 == 6 )
              v7 = SetPinSourceForPinnedItem(*a2, a2, 0LL);
            if ( v7 >= 0 && *((_DWORD *)this + 10) )
              v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 2) + 88LL))(
                     *((_QWORD *)this + 2),
                     *((unsigned int *)this + 11),
                     *a2,
                     a2);
          }
        }
        ILFree(ppidlOut);
      }
      ILFree(ppidl);
    }
    while ( v6 );
  }
  else
  {
    v7 = IStream_Read(*((IStream **)this + 4), &v14, 1u);
    if ( v7 >= 0 )
    {
      if ( v14 == 0xFF )
      {
        return 1;
      }
      else
      {
        ppidl = 0LL;
        v7 = SHGetSpecialFolderLocation(0LL, v14, &ppidl);
        if ( v7 >= 0 )
        {
          v7 = IStream_ReadPidl(*((IStream **)this + 4), &ppidlOut);
          if ( v7 >= 0 )
          {
            v7 = SHILCombine(ppidl, ppidlOut, a2);
            if ( (int)GetPinSourceForPinnedItem((__int64)*a2, &v10) < 0 || v10 == 6 )
              v7 = SetPinSourceForPinnedItem(*a2, a2, 0LL);
            if ( v7 >= 0 && *((_DWORD *)this + 10) )
              v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 2) + 88LL))(
                     *((_QWORD *)this + 2),
                     *((unsigned int *)this + 11),
                     *a2,
                     a2);
            ILFree(ppidlOut);
          }
          ILFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)v7;
}
