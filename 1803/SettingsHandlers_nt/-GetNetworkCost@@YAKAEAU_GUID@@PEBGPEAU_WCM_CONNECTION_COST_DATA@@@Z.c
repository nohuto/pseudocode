/*
 * XREFs of ?GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x180230A4C
 * Callers:
 *     ?GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x180230924 (-GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x180230B34 (-InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x180230D68 (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall GetNetworkCost(struct _GUID *a1, const unsigned __int16 *a2, struct _WCM_CONNECTION_COST_DATA *a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *v10; // [rsp+40h] [rbp-18h] BYREF
  HMODULE hLibModule; // [rsp+48h] [rbp-10h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v6 = LoadWcmApi(&hLibModule);
  if ( !v6 )
  {
    v6 = ((__int64 (__fastcall *)(struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int *, _QWORD **))qword_180471F38)(
           a1,
           a2,
           4LL,
           0LL,
           &v12,
           &v10);
    if ( v6
      || ((v7 = v10, v12 != 8) ? (v6 = 13) : (v8 = *v10, *(_QWORD *)a3 = *v10, *(_DWORD *)a3 = (unsigned __int8)v8),
          ((void (__fastcall *)(_QWORD *))qword_180471F58)(v7),
          v6) )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_9ce77b1bf18d335c3f6ea444b07e49ab_Traceguids, v6);
    }
    FreeLibrary(hLibModule);
  }
  return v6;
}
