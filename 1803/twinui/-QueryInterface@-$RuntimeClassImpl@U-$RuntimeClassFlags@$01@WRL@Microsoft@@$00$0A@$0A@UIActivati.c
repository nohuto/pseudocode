/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActivationErrorPopup@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180017260
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActivationErrorPopup>::QueryInterface(
        __int64 *a1,
        __int64 a2,
        __int64 **a3)
{
  unsigned int v3; // ebx
  __int64 **v4; // r8
  __int64 *v5; // r10
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v7 = *a1;
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80) )
  {
    *v4 = v5;
    a1 = v5;
    v7 = *v5;
LABEL_6:
    (*(void (__fastcall **)(__int64 *))(v7 + 8))(a1);
    return v3;
  }
  return (unsigned int)-2147467262;
}
