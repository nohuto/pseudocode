/*
 * XREFs of sub_18047D720 @ 0x18047D720
 * Callers:
 *     sub_18047C2F8 @ 0x18047C2F8 (sub_18047C2F8.c)
 *     sub_18047C910 @ 0x18047C910 (sub_18047C910.c)
 *     sub_18047CC00 @ 0x18047CC00 (sub_18047CC00.c)
 *     sub_18047D3C0 @ 0x18047D3C0 (sub_18047D3C0.c)
 *     sub_18047D580 @ 0x18047D580 (sub_18047D580.c)
 *     sub_18047D5FC @ 0x18047D5FC (sub_18047D5FC.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18047D720(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    ++*(_DWORD *)(a1 + 16);
    SetEvent(v2);
    result = CloseHandle(*(HANDLE *)(a1 + 24));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
