/*
 * XREFs of ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1803418A0
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180341550 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1800AC83C (--_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z @ 0x18015FF68 (-s_LookupEntry@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@P.c)
 *     ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z @ 0x180341320 (-Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z @ 0x1803417BC (-_AddUpdateItem@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@.c)
 */

__int64 __fastcall CRawTouchProcessor::_GetDeviceInfo(
        CRawTouchProcessor *this,
        void *a2,
        struct CRawTouchProcessor::DeviceInfo **a3)
{
  __int64 v3; // r9
  void **v4; // r14
  signed int updated; // ebx
  __int64 v8; // rax
  CRawTouchProcessor::DeviceInfo *v9; // rax
  CRawTouchProcessor::DeviceInfo *v10; // rdi
  __int64 v11; // rdx
  void **v12; // rcx
  CRawTouchProcessor::DeviceInfo *v14; // [rsp+50h] [rbp+8h] BYREF
  void *v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v3 = *((_QWORD *)this + 7);
  v4 = (void **)((char *)this + 40);
  *a3 = 0LL;
  updated = v3 == 0 ? 0x8002802B : 0;
  if ( v3 )
  {
    v8 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           v3,
           *((_DWORD *)this + 11),
           (unsigned __int8 *)&v15);
    updated = *(_DWORD *)v8 != 1 ? 0x8002802B : 0;
    if ( *(_DWORD *)v8 == 1 )
      *a3 = *(struct CRawTouchProcessor::DeviceInfo **)(v8 + 16);
  }
  if ( updated == -2147319765 )
  {
    v9 = (CRawTouchProcessor::DeviceInfo *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, 0x30uLL);
      *(_QWORD *)v10 = 0LL;
      *((_DWORD *)v10 + 2) = 0;
      *((_DWORD *)v10 + 3) = 0;
      *((_DWORD *)v10 + 4) = 0;
      *((_DWORD *)v10 + 5) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    v14 = v10;
    updated = v10 == 0LL ? 0x8007000E : 0;
    if ( v10 )
    {
      updated = CRawTouchProcessor::DeviceInfo::Initialize(v10, a2);
      v12 = (void **)v10;
      if ( updated >= 0 )
      {
        updated = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    v4,
                    v11,
                    (unsigned __int8 *)&v15,
                    &v14);
        v12 = (void **)v10;
        if ( updated >= 0 )
        {
          *a3 = v10;
          v12 = 0LL;
        }
      }
      if ( v12 )
        CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(v12);
    }
  }
  return (unsigned int)updated;
}
