/*
 * XREFs of sub_1400701F8 @ 0x1400701F8
 * Callers:
 *     sub_14005DF60 @ 0x14005DF60 (sub_14005DF60.c)
 *     sub_14006F38C @ 0x14006F38C (sub_14006F38C.c)
 * Callees:
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14005E044 @ 0x14005E044 (sub_14005E044.c)
 *     sub_140070290 @ 0x140070290 (sub_140070290.c)
 */

NTSTATUS __fastcall sub_1400701F8(__int64 a1)
{
  __int64 v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  sub_140070290();
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 276LL)
    && sub_140035200()
    && !(unsigned int)EnableDisableElevationForSessionWorker(*(unsigned int *)(*(_QWORD *)(a1 + 16) + 88LL), 1LL) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 276LL) = 0;
  }
  v2 = *(_QWORD *)(a1 + 16);
  v5 = 0LL;
  SetWindowStationUser(*(_QWORD *)(v2 + 96), &v5, 0LL, 0LL);
  v3 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 24);
  if ( v3 )
  {
    (**v3)(v3, 1LL);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return sub_14005E044(0LL);
}
