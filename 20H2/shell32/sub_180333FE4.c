/*
 * XREFs of sub_180333FE4 @ 0x180333FE4
 * Callers:
 *     sub_180334994 @ 0x180334994 (sub_180334994.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033081C @ 0x18033081C (sub_18033081C.c)
 *     sub_180331594 @ 0x180331594 (sub_180331594.c)
 *     sub_18033293C @ 0x18033293C (sub_18033293C.c)
 */

__int64 __fastcall sub_180333FE4(__int64 a1)
{
  char v1; // si
  int v3; // edi
  __int64 v4; // rax

  v1 = *(_BYTE *)(a1 + 704);
  *(_BYTE *)(a1 + 704) = v1 | 2;
  v3 = sub_18033081C(a1);
  if ( !v3 )
  {
    if ( *(_QWORD *)(a1 + 656) )
    {
      v3 = sub_180331594(a1);
      if ( v3 < 0 )
        goto LABEL_5;
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 456) + 32LL))(
             *(_QWORD *)(a1 + 456),
             *(_QWORD *)(a1 + 656));
      CoTaskMemFree(*(LPVOID *)(a1 + 648));
      v4 = *(_QWORD *)(a1 + 656);
      *(_QWORD *)(a1 + 656) = 0LL;
      *(_DWORD *)(a1 + 472) = 0;
      *(_BYTE *)(a1 + 704) &= ~0x40u;
      *(_DWORD *)(a1 + 684) = 0;
      *(_DWORD *)(a1 + 680) = 0;
      *(_QWORD *)(a1 + 648) = v4;
      if ( v3 < 0 )
LABEL_5:
        sub_18033293C(a1);
    }
  }
  *(_BYTE *)(a1 + 704) &= ~2u;
  *(_BYTE *)(a1 + 704) |= v1 & 2;
  return (unsigned int)v3;
}
