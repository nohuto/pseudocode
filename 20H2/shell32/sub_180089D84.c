/*
 * XREFs of sub_180089D84 @ 0x180089D84
 * Callers:
 *     sub_180089B98 @ 0x180089B98 (sub_180089B98.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_1801F90C8 @ 0x1801F90C8 (sub_1801F90C8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FAE88 @ 0x1801FAE88 (sub_1801FAE88.c)
 */

void __fastcall sub_180089D84(__int64 a1)
{
  _WORD *v2; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a1 + 868) )
  {
    v2 = *(_WORD **)(a1 + 1072);
    if ( v2 )
    {
      if ( *v2 && (int)sub_1801FAE88(a1, &hMem, &v3) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, HLOCAL, _QWORD))(**(_QWORD **)(a1 + 960) + 80LL))(
               *(_QWORD *)(a1 + 960),
               hMem,
               v3) >= 0 )
          *(_DWORD *)(a1 + 868) = 0;
        LocalFree(hMem);
      }
    }
  }
}
