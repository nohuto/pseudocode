/*
 * XREFs of PciPreScanTraverseSubtree @ 0x1C0046430
 * Callers:
 *     PciPreScanSpreadExtraResourcesSubtree @ 0x1C0006850 (PciPreScanSpreadExtraResourcesSubtree.c)
 *     PciPreScanBus @ 0x1C00461C8 (PciPreScanBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C005E500 (PciPreScanAssignBusNumbersSubtree.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciPreScanTraverseSubtree(
        _QWORD *a1,
        void (__fastcall *a2)(_QWORD *, __int64, __int64),
        __int64 a3,
        __int64 a4,
        char a5)
{
  char v5; // r15
  _QWORD *v6; // rsi
  _QWORD *v7; // r13
  __int64 v9; // r9
  void (__fastcall *v10)(_QWORD *, __int64, __int64); // r10
  int v11; // ebx
  _QWORD *v12; // rbp
  _QWORD *v13; // r14
  _QWORD *v14; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rcx

  v5 = a5;
  v6 = a1;
  v7 = a1;
  v9 = a3;
  v10 = a2;
  v11 = 1;
  a1[4] = 0LL;
  v12 = 0LL;
  while ( v11 == 1 )
  {
    if ( !v5 )
    {
      v10(v6, a4, v9);
      v9 = a3;
      v10 = a2;
    }
LABEL_5:
    v13 = (_QWORD *)v6[2];
    v14 = v6 + 2;
    if ( v13 == v6 + 2 )
    {
      v11 = 0;
    }
    else
    {
      v15 = (_QWORD *)v6[4];
      if ( v15 )
        v16 = (_QWORD *)*v15;
      else
        v16 = (_QWORD *)v6[2];
      v6[4] = v16;
      if ( v16 == v14 )
      {
        if ( v5 )
        {
          do
          {
            v17 = v13;
            v13 = (_QWORD *)*v13;
            ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64))a2)(v17, a4, a3, v9);
          }
          while ( v13 != v14 );
          v5 = a5;
          v7 = a1;
        }
        v9 = a3;
        v11 = 0;
        v10 = a2;
      }
      else
      {
        v12 = v6;
        v16[4] = 0LL;
        v6 = v16;
      }
    }
  }
  v6[4] = 0LL;
  if ( v6 != v7 )
  {
    v6 = v12;
    v11 = 1;
    v12 = (_QWORD *)v12[5];
    goto LABEL_5;
  }
  if ( v5 )
    v10(v6, a4, v9);
}
