/*
 * XREFs of sub_1803A2380 @ 0x1803A2380
 * Callers:
 *     sub_1803A2040 @ 0x1803A2040 (sub_1803A2040.c)
 *     sub_1803A2110 @ 0x1803A2110 (sub_1803A2110.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A28B8 @ 0x1803A28B8 (sub_1803A28B8.c)
 *     sub_1803A2910 @ 0x1803A2910 (sub_1803A2910.c)
 */

__int64 __fastcall sub_1803A2380(__int64 a1, int *a2, IUnknown *a3, int a4, int a5)
{
  __int64 v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rbx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v9 = sub_1800A0920(*(_QWORD *)(a1 + 56), *a2);
  v10 = 0;
  v11 = v9;
  if ( v9 && (*(_BYTE *)(v9 + 16) & 1) != 0 && *(_DWORD *)(v9 + 64) == a2[1] )
  {
    if ( a3 )
      IUnknown_Set((IUnknown **)v9, a3);
    if ( a4 )
    {
      if ( (a4 & 4) != 0 && (*(_DWORD *)(v11 + 16) & 4) != (a5 & 4) )
      {
        if ( (a5 & 4) != 0 )
          sub_1803A28B8(a1, (unsigned int)*a2, v11);
        else
          sub_1803A2910(a1, v11);
      }
      *(_DWORD *)(v11 + 16) = a5 & a4 | *(_DWORD *)(v11 + 16) & ~a4 | 1;
    }
  }
  else
  {
    v10 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v10;
}
