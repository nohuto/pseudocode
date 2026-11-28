/*
 * XREFs of sub_180409BC0 @ 0x180409BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800283E4 @ 0x1800283E4 (sub_1800283E4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040A2A0 @ 0x18040A2A0 (sub_18040A2A0.c)
 */

__int64 __fastcall sub_180409BC0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 64) )
  {
    if ( !(unsigned int)sub_1800283E4(*(IUnknown **)(a1 - 24)) && (int)sub_18040A2A0(a1 - 240, &v4) >= 0 )
    {
      v2 = *(_QWORD *)(v4 + 200);
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
    }
  }
  return sub_1800281D8(a1 - 240, 1, 0);
}
