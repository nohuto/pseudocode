/*
 * XREFs of sub_1805403BC @ 0x1805403BC
 * Callers:
 *     sub_180533C34 @ 0x180533C34 (sub_180533C34.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 *     sub_180541490 @ 0x180541490 (sub_180541490.c)
 *     sub_180541620 @ 0x180541620 (sub_180541620.c)
 *     sub_1805416C0 @ 0x1805416C0 (sub_1805416C0.c)
 *     sub_180541800 @ 0x180541800 (sub_180541800.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054C5C8 @ 0x18054C5C8 (sub_18054C5C8.c)
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 *     sub_18054F7B0 @ 0x18054F7B0 (sub_18054F7B0.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180540A8C @ 0x180540A8C (sub_180540A8C.c)
 */

__int64 __fastcall sub_1805403BC(__int64 a1, __int64 a2, _OWORD *a3, int *a4, _QWORD *a5)
{
  _DWORD *v9; // rax
  int v10; // edi
  __int64 v11; // rbp
  _QWORD *v12; // r13
  unsigned int v15; // eax
  int v16; // eax

  if ( a5 )
    *a5 = 0LL;
  v9 = *(_DWORD **)(a1 + 280);
  if ( !v9 )
    return 2147500037LL;
  v10 = *v9 - 1;
  v11 = v10;
  if ( v10 < 0 )
    return 2147500037LL;
  while ( 1 )
  {
    v12 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8LL) + 8 * v11);
    if ( a2 == *v12 )
      break;
    if ( !(a2 && *v12
         ? (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 56LL))(
             *(_QWORD *)(a1 + 216),
             0LL,
             a2)
         : -2147467259) )
      break;
    --v10;
    if ( --v11 < 0 )
      return 2147500037LL;
  }
  if ( a4 )
    *a4 = v10;
  if ( a3 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 416LL))(a1, (unsigned int)v10);
    v16 = sub_180540A8C(a1, v15);
    if ( v16 == -1
      || (*(_DWORD *)a3 = 48, (unsigned int)SendMessageW(*(HWND *)(a1 + 240), 0x43Fu, v16, (LPARAM)a3) == -1) )
    {
      *a3 = 0LL;
      a3[1] = 0LL;
      a3[2] = 0LL;
    }
  }
  if ( a5 )
    *a5 = *v12;
  return 0LL;
}
