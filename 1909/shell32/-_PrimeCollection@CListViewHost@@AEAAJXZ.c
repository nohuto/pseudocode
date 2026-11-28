/*
 * XREFs of ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18006BA3C
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800770A0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x18005436C (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800606A0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180062140 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18006495C (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180065B48 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x18006BDEC (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x18006F688 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18040F130 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 */

__int64 __fastcall CListViewHost::_PrimeCollection(struct IItemCollection **this)
{
  unsigned int VisibleSlotCount; // edi
  int updated; // esi
  unsigned int v4; // r14d
  struct IItem *v6; // [rsp+40h] [rbp-30h] BYREF
  int v7; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+4Ch] [rbp-24h] BYREF
  struct IListControlHost *v9; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v10[8]; // [rsp+58h] [rbp-18h] BYREF

  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount((CListViewHost *)this, 0);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)this) )
  {
    updated = CListViewHost::_PrimeGroupCollection((CListViewHost *)this, VisibleSlotCount);
  }
  else
  {
    updated = CListViewHost::_UpdateCachedItems(this, 0, VisibleSlotCount);
    if ( updated >= 0 )
    {
      v4 = 0;
      if ( VisibleSlotCount )
      {
        while ( 1 )
        {
          v6 = 0LL;
          if ( (int)CListViewHost::_GetVisibleItem((CListViewHost *)this, v4, &v6) < 0 )
            break;
          (*(void (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)v6 + 64LL))(v6, 1LL);
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v6);
          if ( ++v4 >= VisibleSlotCount )
            goto LABEL_8;
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v6);
      }
    }
  }
LABEL_8:
  (*(void (__fastcall **)(struct IItemCollection *, __int64, _QWORD, _BYTE *, int *, unsigned int *))(*(_QWORD *)this[111] + 32LL))(
    this[111],
    1LL,
    0LL,
    v10,
    &v7,
    &v8);
  if ( !(unsigned int)IItemCollection_TriggerCountTask(this[111]) && v7 )
    CListViewHost::OnCollectionChanged((__int64)(this + 11), v8, 0);
  v9 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v9) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v9 + 216LL))(v9);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)updated;
}
