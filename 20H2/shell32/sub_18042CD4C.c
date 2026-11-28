/*
 * XREFs of sub_18042CD4C @ 0x18042CD4C
 * Callers:
 *     sub_18042B4E8 @ 0x18042B4E8 (sub_18042B4E8.c)
 * Callees:
 *     sub_18006718C @ 0x18006718C (sub_18006718C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042F830 @ 0x18042F830 (sub_18042F830.c)
 */

__int64 __fastcall sub_18042CD4C(__int64 a1, IUnknown *a2, __int64 a3)
{
  int v6; // eax
  int v7; // ebx

  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 56LL))(*(_QWORD *)(a1 + 32));
  v7 = v6;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v7 = sub_18006718C(*(_QWORD *)(a1 + 32), a1 + 8, a3, (_DWORD *)(a1 + 72));
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), 1LL);
        *(_QWORD *)(a1 + 64) = a3;
        IUnknown_Set((IUnknown **)(a1 + 56), a2);
      }
    }
  }
  else
  {
    return (unsigned int)sub_18042F830(a1, a2, a3);
  }
  return (unsigned int)v7;
}
