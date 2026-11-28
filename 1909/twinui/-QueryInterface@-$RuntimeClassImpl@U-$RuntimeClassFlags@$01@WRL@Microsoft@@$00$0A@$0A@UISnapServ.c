/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180053300
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DB6C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800DB6C0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // r10
  __int64 v5; // r10
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v4 = a1;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v7 = *a1;
    goto LABEL_8;
  }
  if ( *(_DWORD *)a2 == -172187007
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_f5bca281_598d_4411_a252_74a25d86fc95.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_f5bca281_598d_4411_a252_74a25d86fc95.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_f5bca281_598d_4411_a252_74a25d86fc95.Data4[4] )
  {
LABEL_7:
    *a3 = v4;
    a1 = v4;
    v7 = *v4;
LABEL_8:
    (*(void (__fastcall **)(_QWORD *))(v7 + 8))(a1);
    return v3;
  }
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_fff59320_db70_4865_8fed_8b502d692f12) )
  {
    v4 = (_QWORD *)(v5 + 8);
    goto LABEL_7;
  }
  return (unsigned int)-2147467262;
}
