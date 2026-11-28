/*
 * XREFs of ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800BBE34
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18008B62C (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18008BF04 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x1800BBDD0 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1800FDB30 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801D0388 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D71DC (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D9CC4 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180068114 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_IsItemCountPending(IUnknown *this)
{
  struct IUnknownVtbl *lpVtbl; // rcx
  BOOL v3; // eax
  struct IUnknownVtbl *v5; // rcx
  int v6; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+44h] [rbp-24h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF

  if ( !HIDWORD(this[156].lpVtbl) || !LODWORD(this[157].lpVtbl) )
  {
    lpVtbl = this[154].lpVtbl;
    if ( lpVtbl )
    {
      if ( (*((int (__fastcall **)(struct IUnknownVtbl *, __int64, __int64, _BYTE *, int *, _BYTE *))lpVtbl->QueryInterface
            + 4))(
             lpVtbl,
             1LL,
             1LL,
             v8,
             &v6,
             v7) >= 0 )
      {
        v3 = v6 != 1;
        HIDWORD(this[156].lpVtbl) = v3;
        if ( v3 )
        {
          v5 = this[152].lpVtbl;
          if ( v5 )
          {
            if ( !(*((unsigned int (__fastcall **)(struct IUnknownVtbl *))v5->QueryInterface + 13))(v5) )
            {
              LODWORD(this[157].lpVtbl) = 1;
              TrackOperation(this, (__int64)L"CountDone", 0, 0);
            }
          }
        }
      }
    }
  }
  return HIDWORD(this[156].lpVtbl);
}
