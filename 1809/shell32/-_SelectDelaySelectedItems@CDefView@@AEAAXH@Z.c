/*
 * XREFs of ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18008B62C
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180086274 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18008B520 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x18008B5E0 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A0AC4 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A0B40 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800BBE34 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1800FDB9C (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801D0388 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801D2938 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1801DACA0 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_SelectDelaySelectedItems(CDefView *this, int a2)
{
  _DWORD *v4; // rax
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rdi
  int i; // esi
  struct _DSA *v9; // rcx
  int v10; // eax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  unsigned int *v12; // r14
  int *v13; // rax
  int v14; // ecx
  __int16 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h]
  struct IListViewHost *v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+38h] [rbp-18h]

  if ( (*((_DWORD *)this + 200) & 0x40000) != 0 )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 107);
    v5 = v4 ? *v4 : 0;
    if ( v5 > 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
    {
      v6 = *((_DWORD *)this + 200);
      if ( (v6 & 0x8000000) == 0 )
      {
        v7 = 0LL;
        v16 = 0LL;
        *((_DWORD *)this + 200) = v6 | 0x8000000;
        v15 = 0;
        BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v15, 0LL, 0);
        if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
        {
          v17 = 0LL;
          if ( *((_QWORD *)this + 152) )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IListViewHost **))this + 152))(
                   *((_QWORD *)this + 152),
                   &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
                   &v17) >= 0 )
              BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v15, v17, 0);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
        }
        for ( i = 0; ; ++i )
        {
          v9 = (struct _DSA *)*((_QWORD *)this + 107);
          v10 = v9 ? *(_DWORD *)v9 : 0;
          if ( i >= v10 )
            break;
          ItemPtr = (const struct _ITEMID_CHILD **)g_pfn_DSA_GetItemPtr(v9, i);
          v12 = (unsigned int *)ItemPtr;
          if ( ItemPtr )
          {
            if ( *ItemPtr )
            {
              if ( (int)CDefView::_FindItem(this, *ItemPtr, (struct tagLCITEM *)&v17) < 0 )
              {
                if ( a2 )
                  break;
              }
              else
              {
                CDefView::_SelectAndPosition(
                  this,
                  (const struct tagLCITEM *)&v17,
                  v12[2],
                  (struct tagPOINT *)((unsigned __int64)(v12 + 4) & -(__int64)(v12[3] != 0)));
                v7 = (unsigned int)(v7 + 1);
                CDefView::s_DSAFreeDelaySelectCB(v12, 0LL);
                SafeRelease<IShellItemArray>((__int64 *)&v17);
                v18 = -1;
              }
            }
            else
            {
              v7 = (unsigned int)(v7 + 1);
            }
          }
        }
        *((_DWORD *)this + 200) &= ~0x8000000u;
        if ( a2 && ((v13 = (int *)*((_QWORD *)this + 107)) == 0LL ? (v14 = 0) : (v14 = *v13), (int)v7 < v14) )
        {
          if ( (int)v7 > 0 )
          {
            do
            {
              g_pfn_DSA_DeleteItem(*((HDSA *)this + 107), 0);
              --v7;
            }
            while ( v7 );
          }
        }
        else
        {
          CDefView::_ClearDelaySelectedItems(this);
        }
        BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v15);
      }
    }
  }
}
