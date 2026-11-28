/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_878ff018db01015d54dded09d3bd70ea___ @ 0x180340F20
 * Callers:
 *     CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___ @ 0x180340DDC (CRawInputProvider--_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180340D88 (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_878ff018db01015d54dded09d3bd70ea___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  if ( (*(_BYTE *)(a3 + 4) & 4) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>((_QWORD *)(a3 + 8), &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
        v6,
        ***(_QWORD ***)(a1 + 8),
        **(unsigned int **)(*(_QWORD *)(a1 + 8) + 8LL));
    v4 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return 1LL;
}
