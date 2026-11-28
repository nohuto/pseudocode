/*
 * XREFs of sub_180539240 @ 0x180539240
 * Callers:
 *     sub_180538990 @ 0x180538990 (sub_180538990.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_180532778 @ 0x180532778 (sub_180532778.c)
 *     sub_180538B20 @ 0x180538B20 (sub_180538B20.c)
 */

__int64 __fastcall sub_180539240(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v3; // rdx
  unsigned int v5; // ebx
  IStream *v6; // rsi

  v3 = *(unsigned __int16 **)(a1 + 208);
  v5 = -2147467259;
  if ( v3 )
  {
    if ( *(_QWORD *)(a1 + 216) )
    {
      v6 = sub_180538B20(a1, v3, a3, 0);
      if ( v6 )
      {
        sub_18053273C((void **)(a1 + 272));
        v5 = sub_180532778(v6, (_QWORD *)(a1 + 272), *(_QWORD *)(a1 + 216));
        ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
      }
    }
  }
  return v5;
}
