/*
 * XREFs of ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x18042ABD0
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x18042A8D0 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180017240 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180018528 (-Release@CValuePtr@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18027C3F4 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18035086C (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180429E68 (-Create@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEA.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x18042A1EC (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x18042AEF0 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForAddition(
        __int64 a1,
        _QWORD *a2,
        DirectUI ***a3,
        DirectUI::Value **a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int inserted; // edi
  void *v11; // rdx
  DirectUI::Value *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rbx
  void *v16; // rdx
  _DWORD *Children; // r13
  _QWORD *v18; // rdx
  DirectUI **v19; // rcx
  DirectUI::Value *v20; // rbx
  int v21; // eax
  DirectUI *v22; // rcx
  DirectUI **v23; // rbx
  unsigned int v24; // esi
  int v25; // ecx
  _QWORD *v26; // rbx
  int v28; // [rsp+20h] [rbp-50h]
  DirectUI::Element *v29; // [rsp+40h] [rbp-30h] BYREF
  DirectUI::Value *v30; // [rsp+48h] [rbp-28h] BYREF
  _DWORD *v31; // [rsp+50h] [rbp-20h] BYREF
  DirectUI::Element **v32; // [rsp+58h] [rbp-18h] BYREF
  DirectUI::Element *v33; // [rsp+60h] [rbp-10h]

  inserted = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(a1, 1u, a3);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Create(
               v9,
               v8,
               &v30);
  v12 = 0LL;
  if ( inserted >= 0 )
    v12 = v30;
  *a4 = v12;
  if ( inserted >= 0 )
  {
    v13 = *(_QWORD *)a1;
    v30 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v13, &v30);
    if ( a2[1] )
    {
      while ( inserted >= 0 )
      {
        if ( !Children || (unsigned int)v14 >= (*Children & 0xFFFFFFFu) )
          goto LABEL_13;
        v18 = Children + 2;
        if ( (*Children & 0x10000000) != 0 )
          v18 = (_QWORD *)*v18;
        if ( CCollapsibleDeviceList::_MatchId(
               (LPCWCH)(*(_QWORD *)(*a2 + 8 * v15) + 16LL),
               (struct DirectUI::Element *)v18[v14]) )
        {
          v14 = (unsigned int)(v14 + 1);
        }
        else
        {
LABEL_13:
          LOBYTE(v28) = 1;
          inserted = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, DirectUI::Element **))(**(_QWORD **)(a1 + 32) + 32LL))(
                       *(_QWORD *)(a1 + 32),
                       *(_QWORD *)(*a2 + 8 * v15) + 16LL,
                       *(_QWORD *)(*(_QWORD *)(*a2 + 8 * v15) + 1056LL),
                       *(_QWORD *)(*a2 + 8 * v15) + 536LL,
                       v28,
                       &v29);
          if ( inserted >= 0 )
          {
            inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                         *a4,
                         *(_DWORD *)*a4 & 0xFFFFFFF,
                         &v31);
            if ( inserted < 0
              || (*v31 = v15,
                  v19 = *a3,
                  v33 = v29,
                  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                               v19,
                               *(_DWORD *)v19 & 0xFFFFFFF,
                               &v32),
                  inserted < 0) )
            {
              DirectUI::Element::Destroy(v29, 0);
            }
            else
            {
              *v32 = v33;
            }
          }
        }
        if ( (unsigned __int64)++v15 >= a2[1] )
          goto LABEL_19;
      }
    }
    else
    {
LABEL_19:
      if ( inserted >= 0 )
        goto LABEL_25;
    }
    v20 = *a4;
    v21 = *(_DWORD *)*a4;
    if ( (v21 & 0x10000000) != 0 )
    {
      v22 = (DirectUI *)*((_QWORD *)v20 + 1);
      if ( v22 )
      {
        DirectUI::HFree(v22, v16);
        v21 = *(_DWORD *)v20;
        *((_QWORD *)v20 + 1) = 0LL;
      }
      *((_DWORD *)v20 + 4) = 0;
    }
    *(_DWORD *)v20 = v21 & 0xE0000000;
    DirectUI::HFree(v20, v16);
    *a4 = 0LL;
LABEL_25:
    CValuePtr::Release(&v30);
    if ( inserted >= 0 )
      return (unsigned int)inserted;
  }
  v23 = *a3;
  v24 = 0;
  v25 = *(_DWORD *)*a3;
  if ( (v25 & 0xFFFFFFF) != 0 )
  {
    do
    {
      v26 = v23 + 1;
      if ( (v25 & 0x10000000) != 0 )
        v26 = (_QWORD *)*v26;
      DirectUI::Element::Destroy((DirectUI::Element *)v26[v24], 0);
      v23 = *a3;
      ++v24;
      v25 = *(_DWORD *)*a3;
    }
    while ( v24 < (v25 & 0xFFFFFFFu) );
  }
  if ( (v25 & 0x10000000) != 0 )
  {
    if ( v23[1] )
    {
      DirectUI::HFree(v23[1], v11);
      v25 = *(_DWORD *)v23;
      v23[1] = 0LL;
    }
    *((_DWORD *)v23 + 4) = 0;
  }
  *(_DWORD *)v23 = v25 & 0xE0000000;
  DirectUI::HFree((DirectUI *)v23, v11);
  *a3 = 0LL;
  return (unsigned int)inserted;
}
