/*
 * XREFs of sub_18047D580 @ 0x18047D580
 * Callers:
 *     sub_18047D480 @ 0x18047D480 (sub_18047D480.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047C6C4 @ 0x18047C6C4 (sub_18047C6C4.c)
 *     sub_18047D3F0 @ 0x18047D3F0 (sub_18047D3F0.c)
 *     sub_18047D720 @ 0x18047D720 (sub_18047D720.c)
 */

__int64 __fastcall sub_18047D580(__int64 a1, _DWORD *a2)
{
  int v2; // edi
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*(_DWORD *)(a1 + 76) )
  {
    v4 = a1 + 32;
    *(_DWORD *)(a1 + 76) = 1;
    sub_18047D720(a1 + 32);
    v2 = sub_18047C6C4(v4, a2, &v7);
    if ( v2 >= 0 )
    {
      v5 = v7;
      v2 = sub_18047D3F0(v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 32) + 16LL))(v5 + 32);
    }
  }
  return (unsigned int)v2;
}
