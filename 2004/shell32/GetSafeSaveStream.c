/*
 * XREFs of GetSafeSaveStream @ 0x1805151F4
 * Callers:
 *     SafeSaveToStream @ 0x18051581C (SafeSaveToStream.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSafeSaveStream(__int64 (__fastcall ***a1)(_QWORD, GUID *, IStream **), IStream **a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( (int)(**a1)(a1, &GUID_8a87781b_39a7_4a1f_aab3_a39b9c34a7d9, (IStream **)&v6) < 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, IStream **))(*(_QWORD *)v6 + 24LL))(v6, a2),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6),
        v4 < 0) )
  {
    v4 = (**a1)(a1, &GUID_0000000c_0000_0000_c000_000000000046, a2);
    if ( v4 >= 0 )
    {
      v4 = IStream_Reset(*a2);
      if ( v4 < 0 || (v4 = ((__int64 (__fastcall *)(IStream *, _QWORD))(*a2)->lpVtbl->SetSize)(*a2, 0LL), v4 < 0) )
        SafeRelease<IUpdatableItemSet>((__int64 *)a2);
    }
  }
  return (unsigned int)v4;
}
