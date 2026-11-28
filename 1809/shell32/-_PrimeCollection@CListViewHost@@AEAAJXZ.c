/*
 * XREFs of ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18009EB7C
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800985F0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800539FC (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x18009C56C (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18009FB80 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800A0080 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A0B78 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800A1DD4 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x1800CD084 (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18040FA20 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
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
    updated = CListViewHost::_UpdateCachedItems((CListViewHost *)this, 0, VisibleSlotCount);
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
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v6);
          if ( ++v4 >= VisibleSlotCount )
            goto LABEL_8;
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v6);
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
    CListViewHost::OnCollectionChanged(this + 11, v8, 0LL);
  v9 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v9) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v9 + 216LL))(v9);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  return (unsigned int)updated;
}
