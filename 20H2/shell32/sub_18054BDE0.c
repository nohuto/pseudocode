/*
 * XREFs of sub_18054BDE0 @ 0x18054BDE0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054BDE0(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  int v7; // edi
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // rcx
  LPVOID v9; // rax

  v7 = -2147467259;
  *a4 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 - 160);
  if ( v8 )
  {
    v7 = (**v8)(v8, a3, a4);
    if ( v7 >= 0 )
    {
      if ( a2 )
      {
        v9 = SHELL32_20(*(unsigned __int16 **)(a1 - 168));
        *a2 = v9;
        if ( !v9 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
          *a4 = 0LL;
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v7;
}
