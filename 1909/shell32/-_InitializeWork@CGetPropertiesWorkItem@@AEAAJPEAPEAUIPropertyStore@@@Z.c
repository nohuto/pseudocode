/*
 * XREFs of ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800264CC
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180025290 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180026608 (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003E97C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_InitializeWork(CGetPropertiesWorkItem *this, struct IPropertyStore **a2)
{
  HRESULT StatusBarPropertyStore; // ebx
  CMarshaledInterface *v4; // rcx
  const ITEMIDLIST *v6; // rcx
  const struct _GUID *v8; // [rsp+30h] [rbp-30h]
  struct IShellItemArray *v9; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  struct IShellItemArray *v11; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  StatusBarPropertyStore = 0;
  v11 = 0LL;
  v4 = (CGetPropertiesWorkItem *)((char *)this + 80);
  if ( *(_QWORD *)v4 )
  {
    v9 = 0LL;
    StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                               v4,
                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                               (void **)&v11,
                               1);
    if ( StatusBarPropertyStore < 0 )
      goto LABEL_10;
  }
  else
  {
    v9 = 0LL;
  }
  if ( *((_QWORD *)this + 12) )
    StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                               (CGetPropertiesWorkItem *)((char *)this + 96),
                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                               (void **)&v9,
                               1);
  if ( StatusBarPropertyStore >= 0 )
  {
    StatusBarPropertyStore = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 17);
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
                                   v11,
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
LABEL_10:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
  return (unsigned int)StatusBarPropertyStore;
}
