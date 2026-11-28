/*
 * XREFs of sub_1802B2DC0 @ 0x1802B2DC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B2DC0(__int64 a1, WCHAR *a2, int a3)
{
  *a2 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 160LL))(*(_QWORD *)(a1 + 24)) || !*a2 )
  {
    if ( ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 456LL))(*(_QWORD *)(a1 + 24))
       || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 368LL))(*(_QWORD *)(a1 + 24))
       || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 392LL))(*(_QWORD *)(a1 + 24)))
      && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 488LL))(*(_QWORD *)(a1 + 24))
      || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 360LL))(*(_QWORD *)(a1 + 24))
      && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 336LL))(*(_QWORD *)(a1 + 24)) )
    {
      LoadStringW(hInstance, 0x7020u, a2, a3);
    }
    else
    {
      *a2 = 0;
    }
  }
  return 0LL;
}
