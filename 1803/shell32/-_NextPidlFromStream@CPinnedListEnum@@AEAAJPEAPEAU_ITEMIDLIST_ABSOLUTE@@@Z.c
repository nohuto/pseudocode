/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E3060
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1803E06A0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800937C4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFree @ 0x180097170 (ILFree.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x1800EAC90 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x1800EB6BC (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EBE00 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     GetPinSourceForPinnedItem @ 0x1803DF8D0 (GetPinSourceForPinnedItem.c)
 *     SetPinSourceForPinnedItem @ 0x1803E150C (SetPinSourceForPinnedItem.c)
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(CPinnedListEnum *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v4; // r13d
  char v5; // r15
  char v6; // r12
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  bool v10; // zf
  int v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidlOut; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int8 v16; // [rsp+50h] [rbp-10h] BYREF
  _BYTE pv[7]; // [rsp+51h] [rbp-Fh] BYREF

  *a2 = 0LL;
  if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled((__int64)this) )
  {
    v4 = *((_DWORD *)this + 12) & 4;
    v5 = *((_BYTE *)this + 48) & 1;
    if ( !v5 || (v10 = (*((_BYTE *)this + 48) & 2) == 0, v16 = 0, !v10) )
      v16 = 1;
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
        if ( (int)GetTimestampFromPidl(ppidlOut, v8, &v13) < 0 )
          v10 = v16 == 0;
        else
          v10 = v5 == 0;
        if ( v10 || !v4 && IsExpiredTombstone(ppidlOut, v9) )
        {
          v6 = 1;
        }
        else
        {
          v7 = SHILCombine(ppidl, ppidlOut, a2);
          if ( v7 >= 0 )
          {
            if ( (int)GetPinSourceForPinnedItem((__int64)*a2, &v12) < 0 || v12 == 4 )
              v7 = SetPinSourceForPinnedItem((ITEMIDLIST *)*a2, a2, 0);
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
    v7 = IStream_Read(*((IStream **)this + 4), &v16, 1u);
    if ( v7 >= 0 )
    {
      if ( v16 == 0xFF )
      {
        return 1;
      }
      else
      {
        ppidl = 0LL;
        v7 = SHGetSpecialFolderLocation(0LL, v16, &ppidl);
        if ( v7 >= 0 )
        {
          v7 = IStream_ReadPidl(*((IStream **)this + 4), &ppidlOut);
          if ( v7 >= 0 )
          {
            v7 = SHILCombine(ppidl, ppidlOut, a2);
            if ( (int)GetPinSourceForPinnedItem((__int64)*a2, &v12) < 0 || v12 == 4 )
              v7 = SetPinSourceForPinnedItem((ITEMIDLIST *)*a2, a2, 0);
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
