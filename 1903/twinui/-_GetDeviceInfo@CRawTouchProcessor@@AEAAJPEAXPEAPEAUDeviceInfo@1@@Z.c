/*
 * XREFs of ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1803635B0
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180363260 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1800BDF70 (--_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z @ 0x18017BD60 (-s_LookupEntry@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@P.c)
 *     ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z @ 0x180363030 (-Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z @ 0x1803634CC (-_AddUpdateItem@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@.c)
 */

__int64 __fastcall CRawTouchProcessor::_GetDeviceInfo(
        CRawTouchProcessor *this,
        Windows::Devices::Input::IPointerDeviceStatics *hDevice,
        CRawTouchProcessor::DeviceInfo **ppDevice)
{
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy> *p_htDevices; // rbp
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v6; // rax
  int updated; // edi
  CRawTouchProcessor::DeviceInfo *v8; // rax
  Windows::Devices::Input::IPointerDevice **v9; // r8
  CRawTouchProcessor::DeviceInfo *v10; // rbx
  int v11; // edx
  CRawTouchProcessor::DeviceInfo *v12; // rcx
  CAutoMemPtr<CRawTouchProcessor::DeviceInfo> pDevice; // [rsp+50h] [rbp+8h] BYREF
  void *key; // [rsp+58h] [rbp+10h] BYREF

  key = hDevice;
  *ppDevice = 0LL;
  p_htDevices = &this->_htDevices;
  if ( this->_htDevices._rgBuckets
    && (v6 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               this->_htDevices._rgBuckets,
               this->_htDevices._cBuckets,
               &key),
        v6->_state == OCCUPIED) )
  {
    updated = 0;
    *ppDevice = v6->_value;
  }
  else
  {
    v8 = (CRawTouchProcessor::DeviceInfo *)operator new(0x30uLL, &std::nothrow);
    v10 = v8;
    if ( v8 )
    {
      memset_0(v8, 0, sizeof(CRawTouchProcessor::DeviceInfo));
      v10->rcDisplay.top = 0;
      v10->rcDisplay.right = 0;
      v10->rcDisplay.bottom = 0;
    }
    else
    {
      v10 = 0LL;
    }
    pDevice._obj = v10;
    if ( v10 )
    {
      updated = CRawTouchProcessor::DeviceInfo::Initialize(v10, hDevice, v9);
      v12 = v10;
      if ( updated >= 0 )
      {
        updated = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    p_htDevices,
                    v11,
                    &key,
                    &pDevice._obj);
        v12 = v10;
        if ( updated >= 0 )
        {
          *ppDevice = v10;
          v12 = 0LL;
        }
      }
      if ( v12 )
        CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(v12);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)updated;
}
