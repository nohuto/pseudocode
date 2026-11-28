/*
 * XREFs of sub_180536160 @ 0x180536160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180536160(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rdx

  v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 48);
  if ( a3 )
  {
    if ( v4 )
      ((void (__fastcall *)(_QWORD))(*v4)[2])(*(_QWORD *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = a2;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*a2)[1])(a2);
  }
  else if ( v4 && (unsigned int)sub_1800AD0A0(a2, v4) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return 0LL;
}
