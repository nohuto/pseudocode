/*
 * XREFs of PciPreScanTraverseSubtree @ 0x1C004F7DC
 * Callers:
 *     PciPreScanBus @ 0x1C0049D90 (PciPreScanBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C00603EC (PciPreScanAssignBusNumbersSubtree.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall PciPreScanTraverseSubtree(
        __int64 a1,
        __int64 (__fastcall *a2)(_UNKNOWN **, __int64, __int64),
        __int64 a3,
        __int64 a4,
        char a5)
{
  _UNKNOWN **result; // rax
  char v7; // r15
  _UNKNOWN **v8; // rbp
  __int64 v9; // r9
  __int64 (__fastcall *v10)(_UNKNOWN **, __int64, __int64); // r10
  _UNKNOWN **v11; // r13
  _UNKNOWN **v12; // rbx
  int v13; // edi
  _QWORD *v14; // r14
  _QWORD *v15; // rsi
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  *(_QWORD *)(a1 + 32) = 0LL;
  v7 = a5;
  v8 = 0LL;
  v9 = a3;
  v10 = a2;
  v11 = (_UNKNOWN **)a1;
  v12 = (_UNKNOWN **)a1;
  v13 = 1;
  while ( v13 == 1 )
  {
    if ( !v7 )
    {
      result = (_UNKNOWN **)v10(v12, a4, v9);
      v9 = a3;
      v10 = a2;
    }
LABEL_5:
    v14 = v12 + 2;
    v15 = v12[2];
    if ( v15 == v12 + 2 )
    {
      v13 = 0;
    }
    else
    {
      v16 = v12[4];
      if ( v16 )
        result = (_UNKNOWN **)*v16;
      else
        result = (_UNKNOWN **)v12[2];
      v12[4] = result;
      if ( result == v14 )
      {
        if ( v7 && v15 != v14 )
        {
          do
          {
            v17 = v15;
            v15 = (_QWORD *)*v15;
            result = (_UNKNOWN **)((__int64 (__fastcall *)(_QWORD *, __int64, __int64, __int64))a2)(v17, a4, a3, v9);
          }
          while ( v15 != v14 );
          v7 = a5;
          v11 = (_UNKNOWN **)a1;
        }
        v9 = a3;
        v13 = 0;
        v10 = a2;
      }
      else
      {
        result[4] = 0LL;
        v8 = v12;
        v12 = result;
      }
    }
  }
  v12[4] = 0LL;
  if ( v12 != v11 )
  {
    v12 = v8;
    v13 = 1;
    v8 = (_UNKNOWN **)v8[5];
    goto LABEL_5;
  }
  if ( v7 )
    return (_UNKNOWN **)v10(v12, a4, v9);
  return result;
}
