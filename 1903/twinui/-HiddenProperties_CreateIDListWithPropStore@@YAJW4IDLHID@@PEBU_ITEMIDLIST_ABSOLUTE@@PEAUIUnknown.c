/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x180168328
 * Callers:
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180168584 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18014D7F4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x18015BD1C (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801618A4 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18016980C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        IDLHID idhid,
        const _ITEMIDLIST_ABSOLUTE *pidlOriginal,
        IUnknown *pPropStore,
        _ITEMIDLIST_ABSOLUTE **ppidlOut)
{
  int v8; // edi
  int v9; // r8d
  _ITEMIDLIST_ABSOLUTE *obj; // rsi
  const _HIDDENITEMID *v11; // rax
  unsigned __int16 cb; // r15
  rsize_t v13; // r14
  _HIDDENITEMID *v14; // rbx
  tagSERIALIZEDPROPSTORAGE *v15; // rcx
  _ITEMIDLIST_ABSOLUTE *v17; // r14
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidl; // [rsp+20h] [rbp-30h] BYREF
  CCoTaskMemPtr<tagSERIALIZEDPROPSTORAGE> spBufSerialized; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IPersistSerializedPropStorage> spPersist; // [rsp+30h] [rbp-20h] BYREF
  CCoTaskMemPtr<unsigned char> sphidBuf; // [rsp+38h] [rbp-18h] BYREF
  _ITEMIDLIST_RELATIVE *ppidl[2]; // [rsp+40h] [rbp-10h] BYREF
  _HIDDENITEMID hid; // [rsp+A0h] [rbp+50h] BYREF
  unsigned int cbData; // [rsp+A8h] [rbp+58h] BYREF

  ppidl[1] = (_ITEMIDLIST_RELATIVE *)-2LL;
  *ppidlOut = 0LL;
  spPersist.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPersist);
  v8 = pPropStore->QueryInterface(pPropStore, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, (void **)&spPersist);
  if ( v8 >= 0 )
  {
    spBufSerialized._obj = 0LL;
    v8 = spPersist.ptr_->GetPropertyStorage(spPersist.ptr_, (tagSERIALIZEDPROPSTORAGE **)&spBufSerialized, &cbData);
    if ( v8 >= 0 )
    {
      spidl._obj = 0LL;
      v8 = SHILClone(pidlOriginal, &spidl._obj);
      obj = spidl._obj;
      if ( v8 >= 0 )
      {
        v11 = ILFindHiddenIDOn(spidl._obj, idhid, v9);
        if ( v11 )
          v11->id = IDLHID_EMPTY;
        if ( cbData <= 0xFFFF )
        {
          v8 = UShortAdd(8u, cbData, (wchar_t *)&hid);
          if ( v8 >= 0 )
          {
            cb = hid.cb;
            v13 = hid.cb;
            v14 = 0LL;
            sphidBuf._obj = 0LL;
            if ( is_mul_ok(hid.cb, 1uLL) )
            {
              v8 = CTCoAllocPolicy::Alloc((void *)1, 1, hid.cb, (void **)&sphidBuf._obj);
              v14 = (_HIDDENITEMID *)sphidBuf._obj;
              if ( v8 >= 0 )
              {
                hid.cb = cb;
                hid.wVersion = 0;
                hid.id = idhid;
                memcpy_s(sphidBuf._obj, v13, &hid, 8uLL);
                memcpy_s(&v14[1], v13 - 8, spBufSerialized._obj, cbData);
                spidl._obj = 0LL;
                v17 = obj;
                ppidl[0] = obj;
                if ( obj && obj->mkid.cb )
                {
                  ILCloneWithHiddenID(obj, v14, ppidl);
                  ILFree(obj);
                  v17 = (_ITEMIDLIST_ABSOLUTE *)ppidl[0];
                }
                CoTaskMemFree(0LL);
                obj = v17;
                if ( v17 )
                {
                  v8 = 0;
                  obj = 0LL;
                  *ppidlOut = v17;
                }
                else
                {
                  v8 = -2147024882;
                }
              }
            }
            else
            {
              v8 = -2147024362;
            }
            CoTaskMemFree(v14);
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
      CoTaskMemFree(obj);
    }
    v15 = spBufSerialized._obj;
    spBufSerialized._obj = 0LL;
    CoTaskMemFree(v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPersist);
  return (unsigned int)v8;
}
