/*
 * XREFs of ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x1803E2E10
 * Callers:
 *     ?ManageEndpoints@CEndpointManager@@QEAAJXZ @ 0x1803E3104 (-ManageEndpoints@CEndpointManager@@QEAAJXZ.c)
 *     ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x1803E3250 (-OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x1803E33F0 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18028F92C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x1803E2EF4 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x1803E3490 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 *     ??0CEndpointMonitor@@QEAA@PEAUHWND__@@@Z @ 0x1803E34F0 (--0CEndpointMonitor@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Initialize@CEndpointMonitor@@QEAAJXZ @ 0x1803E353C (-Initialize@CEndpointMonitor@@QEAAJXZ.c)
 */

__int64 __fastcall CEndpointManager::CreateNewDeviceMonitor(CEndpointManager *this, const unsigned __int16 *a2)
{
  CEndpointMonitor *v4; // rax
  CEndpointMonitor *v5; // rbx
  int inserted; // edi
  struct CEndpointMonitor *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( CEndpointManager::FindDeviceMonitor(this, a2, &v8) >= 0 )
  {
    v5 = v8;
    inserted = 0;
    *((_BYTE *)v8 + 8) = 0;
    goto LABEL_12;
  }
  v4 = (CEndpointMonitor *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = CEndpointMonitor::CEndpointMonitor(v4, *((HWND *)this + 4));
  else
    v5 = 0LL;
  if ( !v5 )
  {
    inserted = -2147024882;
    goto LABEL_13;
  }
  inserted = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**((_QWORD **)this + 1) + 40LL))(
               *((_QWORD *)this + 1),
               a2,
               (__int64)v5 + 16);
  if ( inserted >= 0 )
  {
    inserted = CEndpointMonitor::Initialize(v5);
    if ( inserted >= 0 )
    {
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   *((_QWORD *)this + 3),
                   **((_DWORD **)this + 3) & 0xFFFFFFF,
                   &v8);
      if ( inserted >= 0 )
        *(_QWORD *)v8 = v5;
LABEL_12:
      if ( inserted >= 0 )
        return (unsigned int)inserted;
    }
  }
LABEL_13:
  if ( v5 )
    CEndpointMonitor::Release(v5);
  return (unsigned int)inserted;
}
