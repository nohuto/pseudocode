/*
 * XREFs of ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x180394EB4
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180394B80 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1800F8B98 (--_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUHWND__@@V?$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUHWND__@@@Z @ 0x1802821C8 (-s_LookupEntry@-$CSimpleHashTable@PEAUHWND__@@V-$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@V-$.c)
 *     ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z @ 0x180394988 (-Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z @ 0x180394DD4 (-_AddUpdateItem@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@.c)
 */

__int64 __fastcall CRawTouchProcessor::_GetDeviceInfo(
        CRawTouchProcessor *this,
        IApplicationView *hDevice,
        CRawTouchProcessor::DeviceInfo **ppDevice)
{
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy> *p_htDevices; // rbp
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rcx
  signed int updated; // edi
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v8; // rax
  CRawTouchProcessor::DeviceInfo *v9; // rax
  Windows::Devices::Input::IPointerDevice **v10; // r8
  CRawTouchProcessor::DeviceInfo *v11; // rsi
  CRawTouchProcessor::DeviceInfo *v12; // rbx
  int v13; // edx
  CAutoMemPtr<CRawTouchProcessor::DeviceInfo> pDevice; // [rsp+60h] [rbp+8h] BYREF
  IApplicationView *key; // [rsp+68h] [rbp+10h] BYREF

  key = hDevice;
  *ppDevice = 0LL;
  p_htDevices = &this->_htDevices;
  rgBuckets = this->_htDevices._rgBuckets;
  updated = rgBuckets == 0LL ? 0x8002802B : 0;
  if ( rgBuckets )
  {
    v8 = CSimpleHashTable<HWND__ *,Microsoft::WRL::ComPtr<ISwitchItemElement>,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           (CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *)rgBuckets,
           p_htDevices->_cBuckets,
           &key);
    updated = v8->_state != OCCUPIED ? 0x8002802B : 0;
    if ( v8->_state == OCCUPIED )
      *ppDevice = (CRawTouchProcessor::DeviceInfo *)v8->_value;
  }
  if ( updated == -2147319765 )
  {
    v9 = (CRawTouchProcessor::DeviceInfo *)operator new(0x30uLL, &std::nothrow);
    v11 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, sizeof(CRawTouchProcessor::DeviceInfo));
      v11->pbPreParsedData._obj = 0LL;
      v11->rcDisplay.left = 0;
      v11->rcDisplay.top = 0;
      v11->rcDisplay.right = 0;
      v11->rcDisplay.bottom = 0;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = v11;
    pDevice._obj = v11;
    if ( v11 )
    {
      updated = CRawTouchProcessor::DeviceInfo::Initialize(
                  v11,
                  (Windows::Devices::Input::IPointerDeviceStatics *)hDevice,
                  v10);
      if ( updated >= 0 )
      {
        updated = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    p_htDevices,
                    v13,
                    &key,
                    &pDevice._obj);
        if ( updated >= 0 )
        {
          v12 = 0LL;
          *ppDevice = v11;
        }
      }
    }
    else
    {
      updated = -2147024882;
    }
    if ( v12 )
      CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(v12);
  }
  return (unsigned int)updated;
}
