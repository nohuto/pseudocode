/*
 * XREFs of ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039EEE0
 * Callers:
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x18039F790 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x18035E7FC (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180391BD4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z @ 0x18039F5A0 (-FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z.c)
 *     WPP_SF_P @ 0x1803A066C (WPP_SF_P.c)
 */

__int64 __fastcall ProjectCharmSession::AddAvailableMiracastDeviceUnderLock(
        ProjectCharmSession *this,
        DeviceDisplayItem *pDisplayItem)
{
  DeviceDisplayItem *v2; // rdi
  int v4; // r14d
  int AvailableMiracastDeviceUnderLock; // eax
  Microsoft::WRL::ComPtr<DeviceDisplayItem> *v6; // r8
  DeviceDisplayItem *v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<DeviceDisplayItem> *v10; // rdx
  DeviceDisplayItem *v11; // rax
  PVOID *v12; // rcx
  HWND__ *hwndUIListener; // rax
  DeviceDisplayItem *v15; // [rsp+58h] [rbp+10h] BYREF

  v2 = pDisplayItem;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids,
      (const _GUID *)pDisplayItem->szID);
  }
  v4 = 0;
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(this, v2->szID);
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
    }
    v7 = v2;
    v15 = v2;
    if ( v2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v2->_cRef);
      v7 = v15;
    }
    v8 = 0LL;
    celem = this->_availableMiracastDevices._celem;
    if ( celem != this->_availableMiracastDevices._celemCapacity
      || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 &this->_availableMiracastDevices,
                 celem + 1,
                 v6),
          v4 >= 0) )
    {
      v10 = &this->_availableMiracastDevices._parray[this->_availableMiracastDevices._celem++];
      v11 = v2;
      if ( v10 )
      {
        v10->ptr_ = 0LL;
        if ( v10 != (Microsoft::WRL::ComPtr<DeviceDisplayItem> *)&v15 )
        {
          v7 = 0LL;
          v10->ptr_ = v2;
          v11 = 0LL;
        }
      }
      v2 = v11;
      v8 = this->_availableMiracastDevices._celem - 1;
    }
    if ( v2 )
      DeviceDisplayItem::Release(v7);
    if ( v4 >= 0 )
    {
      v12 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_P(*((_QWORD *)WPP_GLOBAL_Control + 12), (unsigned __int16)v10, (const _GUID *)v6, v8);
        v12 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( this->_hwndUIListener )
      {
        hwndUIListener = this->_hwndUIListener;
        if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 108) & 1) != 0 && *((_BYTE *)v12 + 105) >= 4u )
        {
          WPP_SF_((unsigned __int64)v12[12], 0x21u, WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
          hwndUIListener = this->_hwndUIListener;
        }
        PostMessageW(hwndUIListener, 0x43Eu, 0LL, 0LL);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x22u,
      WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids,
      AvailableMiracastDeviceUnderLock);
  }
  return (unsigned int)v4;
}
