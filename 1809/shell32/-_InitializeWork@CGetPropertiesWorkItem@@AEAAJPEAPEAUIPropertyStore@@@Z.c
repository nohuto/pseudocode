/*
 * XREFs of ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800218F4
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180020970 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180022FA0 (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_InitializeWork(CGetPropertiesWorkItem *this, struct IPropertyStore **a2)
{
  HRESULT StatusBarPropertyStore; // ebx
  CMarshaledInterface *v4; // rcx
  const ITEMIDLIST *v6; // rcx
  const struct _GUID *v8; // [rsp+30h] [rbp-30h]
  struct IShellItemArray *v9; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItemArray *v10; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  StatusBarPropertyStore = 0;
  v10 = 0LL;
  v4 = (CGetPropertiesWorkItem *)((char *)this + 80);
  if ( *(_QWORD *)v4 )
  {
    v10 = 0LL;
    StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                               v4,
                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                               (void **)&v10,
                               1);
  }
  v9 = 0LL;
  if ( StatusBarPropertyStore >= 0 )
  {
    if ( *((_QWORD *)this + 12) )
    {
      v9 = 0LL;
      StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                                 (CGetPropertiesWorkItem *)((char *)this + 96),
                                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                 (void **)&v9,
                                 1);
    }
    if ( StatusBarPropertyStore >= 0 )
    {
      StatusBarPropertyStore = PSCreateMemoryPropertyStore(
                                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                 (void **)this + 17);
      if ( StatusBarPropertyStore >= 0 )
      {
        v6 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
        ppv = 0LL;
        StatusBarPropertyStore = SHCreateItemFromIDList(v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
        if ( StatusBarPropertyStore >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 9));
          *((_QWORD *)this + 9) = 0LL;
          StatusBarPropertyStore = CreateStatusBarPropertyStore(
                                     (struct IShellItem2 *)ppv,
                                     v10,
                                     *((_DWORD *)this + 22),
                                     v9,
                                     *((_DWORD *)this + 26),
                                     (const struct _tagpropertykey *)((char *)this + 108),
                                     v8,
                                     (void **)a2);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
      }
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  return (unsigned int)StatusBarPropertyStore;
}
