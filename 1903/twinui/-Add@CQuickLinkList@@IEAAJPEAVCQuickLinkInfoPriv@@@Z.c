/*
 * XREFs of ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18038D550
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18038E0A8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x18035E7FC (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x180388674 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x18038D524 (--_GCQuickLinkInfoPriv@@QEAAPEAXI@Z.c)
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x18038D820 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 */

__int64 __fastcall CQuickLinkList::Add(CQuickLinkList *this, CQuickLinkInfoPriv *pobj)
{
  int v4; // edi
  CQuickLinkInfoPriv *v5; // rax
  CQuickLinkInfoPriv *v6; // rax
  CQuickLinkInfoPriv *v7; // rbx
  Microsoft::WRL::ComPtr<DeviceDisplayItem> *v8; // r8
  unsigned __int64 celem; // rdx
  CQuickLinkInfoPriv **v10; // rdx

  v4 = -2147024882;
  v5 = (CQuickLinkInfoPriv *)operator new(0x68uLL, &std::nothrow);
  if ( v5 )
  {
    CQuickLinkInfoPriv::CQuickLinkInfoPriv(v5);
    v7 = v6;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v4 = CQuickLinkInfoPriv::CopyFrom(v7, pobj);
    if ( v4 >= 0 )
    {
      celem = this->_rgQuickLinks._celem;
      v4 = 0;
      if ( celem != this->_rgQuickLinks._celemCapacity
        || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                   (CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *)this,
                   celem + 1,
                   v8),
            v4 >= 0) )
      {
        v10 = &this->_rgQuickLinks._parray[this->_rgQuickLinks._celem++];
        if ( v10 )
          *v10 = v7;
      }
      if ( v4 >= 0 )
        v7 = 0LL;
    }
    if ( v7 )
      CQuickLinkInfoPriv::`scalar deleting destructor'(v7);
  }
  return (unsigned int)v4;
}
