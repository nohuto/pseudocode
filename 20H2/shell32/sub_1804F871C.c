/*
 * XREFs of sub_1804F871C @ 0x1804F871C
 * Callers:
 *     sub_1804F7B60 @ 0x1804F7B60 (sub_1804F7B60.c)
 *     sub_1804FABB0 @ 0x1804FABB0 (sub_1804FABB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F766C @ 0x1804F766C (sub_1804F766C.c)
 *     sub_1804FB114 @ 0x1804FB114 (sub_1804FB114.c)
 *     sub_1804FE2DC @ 0x1804FE2DC (sub_1804FE2DC.c)
 */

__int64 __fastcall sub_1804F871C(__int64 a1, IUnknown *a2, unsigned int a3, int a4)
{
  int v8; // edi
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // r8

  if ( !a4 && !(unsigned int)sub_1804FE2DC(a2) )
    return (unsigned int)-2147467259;
  v8 = 0;
  if ( (unsigned int)sub_1804F766C(a1, (__int64)a2, a3) )
    return (unsigned int)v8;
  v9 = 1;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v10 = *(_QWORD *)(a1 + 376);
      if ( v10 )
      {
        v11 = 1LL;
LABEL_11:
        v8 = sub_1804FB114(a1, v10, v11, 0LL);
        if ( v8 < 0 )
          return (unsigned int)v8;
      }
    }
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 368);
    if ( v10 )
    {
      v11 = 0LL;
      goto LABEL_11;
    }
  }
  v8 = sub_1804FB114(a1, a2, a3, 1LL);
  if ( v8 >= 0 )
  {
    if ( !*(_DWORD *)(a1 + 48) && a4 )
      v9 = 0;
    *(_DWORD *)(a1 + 48) = v9;
    if ( a3 )
    {
      IUnknown_Set((IUnknown **)(a1 + 376), a2);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, 0LL);
    }
    else
    {
      IUnknown_Set((IUnknown **)(a1 + 368), a2);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, 0LL);
    }
  }
  return (unsigned int)v8;
}
