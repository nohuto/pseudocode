/*
 * XREFs of ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x1803A21A0
 * Callers:
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x18039D714 (-InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18039E5D0 (-OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x18039D504 (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     WrapSinkAndAdviseCollection @ 0x1803AD9BC (WrapSinkAndAdviseCollection.c)
 */

__int64 __fastcall CViewGroup::_CreateCollection(CViewGroup *this, struct IResultShape *a2, HWND a3)
{
  int v6; // ebx
  struct IItemCollection **v7; // rsi
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, __int64 *))(**((_QWORD **)this + 4) + 72LL))(
         *((_QWORD *)this + 4),
         &BHID_CollectionFactory,
         &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = (struct IItemCollection **)((char *)this + 40);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IResultShape *, _QWORD, const PROPERTYKEY *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
           v9,
           1LL,
           0LL,
           a2,
           0LL,
           &PKEY_Null,
           &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           (char *)this + 40);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IItemCollection *, char *))(*(_QWORD *)*v7 + 48LL))(*v7, (char *)this + 48);
      if ( v6 >= 0 )
      {
        v6 = WrapSinkAndAdviseCollection(*v7, this, a3, (char *)this + 52);
        IItemCollection_TriggerCountTask(*v7);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v6;
}
