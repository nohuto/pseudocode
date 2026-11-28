/*
 * XREFs of ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x18042B788
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x18042B210 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800174F0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1803513FC (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     CCollapsibleDeviceList::_ForEachTile__lambda_86e65edf426afffa470f4e224475e24b___ @ 0x18042A4FC (CCollapsibleDeviceList--_ForEachTile__lambda_86e65edf426afffa470f4e224475e24b___.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForRemoval(__int64 *a1, __int64 a2, DirectUI ***a3)
{
  __int64 result; // rax
  void *v7; // rdx
  DirectUI **v8; // rbx
  int v9; // eax
  DirectUI *v10; // rcx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = DirectUI::DynamicArray<DirectUI::Element *,0>::Create((__int64)a1, 1u, a3);
  v12 = result;
  if ( (int)result >= 0 )
  {
    v11[0] = a2;
    v11[2] = &v12;
    v11[1] = a3;
    CCollapsibleDeviceList::_ForEachTile__lambda_86e65edf426afffa470f4e224475e24b___(a1, (__int64)v11);
    result = (unsigned int)v12;
    if ( v12 < 0 )
    {
      v8 = *a3;
      v9 = *(_DWORD *)*a3;
      if ( (v9 & 0x10000000) != 0 )
      {
        v10 = v8[1];
        if ( v10 )
        {
          DirectUI::HFree(v10, v7);
          v8[1] = 0LL;
          v9 = *(_DWORD *)v8;
        }
        *((_DWORD *)v8 + 4) = 0;
      }
      *(_DWORD *)v8 = v9 & 0xE0000000;
      DirectUI::HFree((DirectUI *)v8, v7);
      *a3 = 0LL;
      return (unsigned int)v12;
    }
  }
  return result;
}
