/*
 * XREFs of ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x18045D164
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045AF20 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ @ 0x18045D06C (-AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802AAEC0 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x18045DFB8 (-_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::AddTile(
        CCollapsibleDeviceList *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6)
{
  int inserted; // ecx
  char v9; // r9
  struct DirectUI::Element *v10; // rbx
  bool v12; // [rsp+20h] [rbp-38h]
  struct DirectUI::Element **v13; // [rsp+40h] [rbp-18h] BYREF
  struct DirectUI::Element *v14; // [rsp+60h] [rbp+8h] BYREF

  v12 = a6;
  inserted = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, bool, struct DirectUI::Element **))(**((_QWORD **)this + 4) + 32LL))(
               *((_QWORD *)this + 4),
               a3,
               a4,
               a5,
               v12,
               &v14);
  if ( inserted >= 0 )
  {
    v9 = *((_BYTE *)this + 608);
    if ( v9 )
    {
      return (unsigned int)CCollapsibleDeviceList::_AddTileToHost(this, v14, a2, v9);
    }
    else
    {
      v10 = v14;
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   *((_DWORD **)this + 1),
                   a2,
                   &v13);
      if ( inserted >= 0 )
        *v13 = v10;
    }
  }
  return (unsigned int)inserted;
}
