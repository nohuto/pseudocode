/*
 * XREFs of sub_1802F2A80 @ 0x1802F2A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F0924 @ 0x1802F0924 (sub_1802F0924.c)
 *     sub_1802F0E38 @ 0x1802F0E38 (sub_1802F0E38.c)
 *     sub_180408E90 @ 0x180408E90 (sub_180408E90.c)
 */

__int64 __fastcall sub_1802F2A80(__int64 a1, HDC a2, __int64 a3, char a4, int a5)
{
  int v9; // ebx
  HFONT CurrentObject; // rbx
  __int64 v11; // rcx
  HFONT v12; // rax
  HFONT v13; // rsi
  HFONT v14; // r8
  unsigned int v15; // r8d
  __int64 v16; // rdx

  v9 = sub_1802F0924(a1);
  if ( v9 >= 0 )
  {
    CurrentObject = (HFONT)GetCurrentObject(a2, 6u);
    v12 = sub_1802F0E38(v11, CurrentObject);
    v13 = v12;
    v14 = CurrentObject;
    if ( v12 )
      v14 = v12;
    v9 = (*(__int64 (__fastcall **)(_QWORD, HFONT, HFONT))(**(_QWORD **)(a1 + 368) + 56LL))(
           *(_QWORD *)(a1 + 368),
           CurrentObject,
           v14);
    if ( v9 >= 0 )
    {
      if ( (a4 & 0x10) != 0 )
        v15 = 43536;
      else
        v15 = sub_180408E90(*(unsigned int *)(a1 + 144), a2) | 0x8800;
      v16 = v15;
      LODWORD(v16) = v15 | 0x400;
      if ( !a5 )
        v16 = v15;
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 368) + 104LL))(*(_QWORD *)(a1 + 368), v16);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(_QWORD, HDC, __int64))(**(_QWORD **)(a1 + 368) + 144LL))(
               *(_QWORD *)(a1 + 368),
               a2,
               a3);
    }
    if ( v13 )
      DeleteObject(v13);
  }
  return (unsigned int)v9;
}
