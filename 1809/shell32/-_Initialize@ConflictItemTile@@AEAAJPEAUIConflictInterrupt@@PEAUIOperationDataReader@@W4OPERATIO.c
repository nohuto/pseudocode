/*
 * XREFs of ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z @ 0x1802D9318
 * Callers:
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z @ 0x1802E1EF8 (-s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOpe.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800B7914 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SetDescription@ConflictItemTile@@QEAAJPEBG@Z @ 0x1802D2AC4 (-SetDescription@ConflictItemTile@@QEAAJPEBG@Z.c)
 *     ?SetResponse@InterruptButton@@QEAAJW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1802D2C20 (-SetResponse@InterruptButton@@QEAAJW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z.c)
 *     ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z @ 0x1802D2D08 (-SetSubText@ConflictItemTile@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall ConflictItemTile::_Initialize(
        __int64 a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        unsigned int a5,
        __int64 a6)
{
  const unsigned __int16 *v7; // rbp
  unsigned int v10; // edi
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v12; // r14
  int v13; // ebx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-40h] BYREF

  *(_DWORD *)(a1 + 240) = a4;
  v7 = 0LL;
  v10 = 11;
  switch ( a5 )
  {
    case 1u:
      v10 = 9;
      v7 = L"IdTileKeepSource";
      break;
    case 2u:
      v10 = 10;
      v7 = L"IdTileKeepDest";
      break;
    case 3u:
      v7 = L"IdTileDecideForEach";
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 216), a2);
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 224), a3);
      break;
    case 4u:
      v10 = 12;
      v7 = L"IdTileKeepAsWork";
      break;
    case 5u:
      v10 = 13;
      v7 = L"IdTileKeepAsPersonal";
      break;
    case 6u:
      v10 = 3;
      v7 = L"IdTileIgnore";
      break;
  }
  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a5, 0LL);
  v12 = Int;
  if ( Int )
  {
    v13 = DirectUI::Element::SetValue(
            (DirectUI::Element *)a1,
            (const struct DirectUI::PropertyInfo *(*)(void))ConflictItemTile::TileTypeProp,
            1,
            Int);
    DirectUI::Value::Release(v12);
    if ( v13 >= 0 )
    {
      pv = 0LL;
      v16 = 0LL;
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
      v13 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, LPVOID *, unsigned __int16 **))a2->lpVtbl[4].QueryInterface)(
              a2,
              a5,
              &pv,
              &v16);
      if ( v13 >= 0 )
      {
        v13 = ConflictItemTile::SetDescription((ConflictItemTile *)a1, (const unsigned __int16 *)pv);
        if ( v13 >= 0 )
        {
          v13 = ConflictItemTile::SetSubText((ConflictItemTile *)a1, v16);
          if ( v13 >= 0 )
          {
            v13 = InterruptButton::SetResponse((DirectUI::Element *)a1, v10);
            if ( v13 >= 0 )
              v13 = DirectUI::Element::SetID((DirectUI::Element *)a1, v7);
          }
        }
      }
      CoTaskMemFree(v16);
      CoTaskMemFree(pv);
      if ( v13 >= 0 )
        *(_QWORD *)(a1 + 232) = a6;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
