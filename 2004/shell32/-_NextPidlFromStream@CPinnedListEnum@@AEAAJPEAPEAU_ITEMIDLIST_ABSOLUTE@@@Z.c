/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800752AC
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800751B0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004124 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ILFindLastID @ 0x180067380 (ILFindLastID.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     GetPinSourceForPinnedItem @ 0x180075C4C (GetPinSourceForPinnedItem.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AD1C4 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SetPinSourceForPinnedItem @ 0x1804775B8 (SetPinSourceForPinnedItem.c)
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(CPinnedListEnum *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  struct _ITEMIDLIST_ABSOLUTE **v2; // rsi
  char v4; // r14
  int v5; // r12d
  char v6; // r15
  char v7; // di
  HRESULT v8; // ebx
  LPITEMIDLIST v9; // rdi
  LPITEMIDLIST ID; // rax
  unsigned __int16 *v11; // rdx
  unsigned __int64 cb; // r9
  unsigned __int64 v13; // r8
  __int64 v14; // r10
  unsigned __int16 *v15; // rcx
  unsigned __int16 *v16; // r9
  bool v17; // zf
  LPITEMIDLIST v18; // r14
  LPITEMIDLIST v19; // r15
  LPITEMIDLIST v20; // rcx
  int v21; // edx
  LPITEMIDLIST v22; // rcx
  __int64 v23; // r12
  unsigned int v24; // esi
  ITEMIDLIST *v25; // rax
  __int64 v27; // rdx
  int v28; // [rsp+20h] [rbp-50h]
  char v29; // [rsp+31h] [rbp-3Fh]
  char v30; // [rsp+32h] [rbp-3Eh]
  int v31; // [rsp+34h] [rbp-3Ch]
  int v32; // [rsp+38h] [rbp-38h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v33; // [rsp+40h] [rbp-30h]
  LPITEMIDLIST ppidlOut; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  _BYTE pv[8]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v2 = a2;
  v33 = a2;
  *a2 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u);
  v4 = *((_BYTE *)this + 48) & 1;
  v5 = *((_DWORD *)this + 12) & 4;
  v29 = v4;
  v31 = v5;
  if ( v4 && (*((_BYTE *)this + 48) & 2) == 0 )
  {
    v6 = 0;
    v30 = 0;
  }
  else
  {
    v6 = 1;
    v30 = 1;
  }
  while ( 1 )
  {
    v7 = 0;
    v8 = IStream_Read(*((IStream **)this + 4), pv, 1u);
    if ( v8 < 0 )
      return (unsigned int)v8;
    if ( pv[0] == 0xFF )
      return 1;
    ppidl = 0LL;
    v8 = SHGetSpecialFolderLocation(0LL, pv[0], &ppidl);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = IStream_ReadPidl(*((IStream **)this + 4), &ppidlOut);
    if ( v8 >= 0 )
    {
      v9 = 0LL;
      if ( ppidlOut && ppidlOut->mkid.cb )
      {
        ID = ILFindLastID(ppidlOut);
        v11 = 0LL;
        cb = ID->mkid.cb;
        v13 = (unsigned __int64)ID + cb;
        v14 = *(unsigned __int16 *)((char *)ID + cb - 2);
        if ( (_WORD)v14 )
        {
          if ( v14 + 8 < cb )
          {
            v11 = (USHORT *)((char *)&ID->mkid.cb + v14);
            if ( *(USHORT *)((char *)&ID->mkid.cb + v14) < 8u
              || HIWORD(*((_DWORD *)v11 + 1)) != 0xBEEF
              || (unsigned int)v14 + *v11 > (unsigned int)cb )
            {
              v11 = 0LL;
            }
          }
        }
        if ( v11 )
        {
          do
          {
            if ( *((_DWORD *)v11 + 1) == -1091633108 )
              break;
            v15 = 0LL;
            if ( (unsigned __int64)(v11 + 4) <= v13 )
            {
              v16 = (unsigned __int16 *)((char *)v11 + *v11);
              if ( (unsigned __int64)v16 <= v13 )
              {
                v15 = (unsigned __int16 *)((char *)v11 + *v11);
                if ( v16 == (unsigned __int16 *)v13
                  || (unsigned __int64)(v16 + 4) > v13
                  || HIWORD(*((_DWORD *)v16 + 1)) != 0xBEEF
                  || (unsigned __int64)v16 + *v16 > v13
                  || v16 < v11 + 4 )
                {
                  v15 = 0LL;
                }
              }
            }
            v11 = v15;
          }
          while ( v15 );
          v2 = v33;
          if ( v11 )
          {
            if ( *v11 >= 0x10u )
            {
              if ( !v11[1] )
              {
                v17 = v4 == 0;
                goto LABEL_27;
              }
              v27 = 18LL;
            }
            else
            {
              v27 = 17LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v27,
              (unsigned int)"Shell\\inc\\PinningTimeHelpers.h",
              (const char *)0x8000FFFFLL,
              v28);
          }
        }
      }
      v17 = v6 == 0;
LABEL_27:
      if ( v17 || !v5 && IsExpiredTombstone((const struct _ITEMIDLIST_ABSOLUTE *)ppidlOut) )
      {
        v7 = 1;
LABEL_45:
        CoTaskMemFree(ppidlOut);
        goto LABEL_46;
      }
      v18 = ppidl;
      v19 = ppidlOut;
      if ( ppidl )
      {
        v20 = ppidl;
        if ( ppidlOut )
        {
          v21 = 2;
          do
          {
            if ( !v20->mkid.cb )
              break;
            v21 += v20->mkid.cb;
            v20 = (LPITEMIDLIST)((char *)v20 + v20->mkid.cb);
          }
          while ( v20 );
          v22 = ppidlOut;
          v23 = (unsigned int)(v21 - 2);
          v24 = 2;
          do
          {
            if ( !v22->mkid.cb )
              break;
            v24 += v22->mkid.cb;
            v22 = (LPITEMIDLIST)((char *)v22 + v22->mkid.cb);
          }
          while ( v22 );
          v25 = (ITEMIDLIST *)CoTaskMemAlloc(v24 + (unsigned int)v23);
          v9 = v25;
          if ( v25 )
          {
            memset_0(v25, 0, v24 + (unsigned int)v23);
            memcpy_0(v9, v18, (unsigned int)v23);
            memcpy_0((char *)v9 + v23, v19, v24);
          }
          v2 = v33;
          v5 = v31;
          goto LABEL_39;
        }
LABEL_62:
        v9 = ILClone(v20);
      }
      else if ( ppidlOut )
      {
        v20 = ppidlOut;
        goto LABEL_62;
      }
LABEL_39:
      *v2 = (struct _ITEMIDLIST_ABSOLUTE *)v9;
      if ( v9 )
      {
        v8 = 0;
        if ( (int)GetPinSourceForPinnedItem(v9, &v32) >= 0 && v32 != 6
          || (v8 = SetPinSourceForPinnedItem(*v2, v2, 0LL), v8 >= 0) )
        {
          if ( *((_DWORD *)this + 10) )
            v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _ITEMIDLIST_ABSOLUTE *, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 2) + 88LL))(
                   *((_QWORD *)this + 2),
                   *((unsigned int *)this + 11),
                   *v2,
                   v2);
        }
      }
      else
      {
        v8 = -2147024882;
      }
      v7 = 0;
      v4 = v29;
      goto LABEL_45;
    }
LABEL_46:
    CoTaskMemFree(ppidl);
    if ( !v7 )
      return (unsigned int)v8;
    v6 = v30;
  }
}
