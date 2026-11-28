/*
 * XREFs of sub_180552630 @ 0x180552630
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180543A10 @ 0x180543A10 (sub_180543A10.c)
 *     sub_18055445C @ 0x18055445C (sub_18055445C.c)
 *     sub_180554C80 @ 0x180554C80 (sub_180554C80.c)
 */

__int64 __fastcall sub_180552630(__int64 a1, int a2, IID *a3, void **a4)
{
  int v7; // esi
  int v8; // eax
  int v9; // ebp
  IUnknown *v10; // rbx
  LPVOID v12; // [rsp+50h] [rbp+8h]

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = SendMessageW(*(HWND *)(a1 + 16), 0x419u, a2, 0LL);
  v9 = v8;
  if ( v8 >= 0 && GetSubMenu(*(HMENU *)(a1 + 320), v8) )
  {
    v12 = sub_180040F50(0x130uLL);
    v10 = v12
        ? (IUnknown *)sub_18055445C(
                        (_DWORD)v12,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL) + 64LL),
                        v9,
                        *(_QWORD *)(a1 + 320),
                        *(_QWORD *)(a1 + 296))
        : 0LL;
    if ( v10 )
    {
      v7 = sub_180554C80(v10, a3, a4);
      if ( v7 >= 0 )
        IUnknown_SetSite(
          v10 + 17,
          (IUnknown *)((*(_QWORD *)(a1 + 40) + 96LL) & -(__int64)(*(_QWORD *)(a1 + 40) != 0LL)));
      PostMessageW(
        *(HWND *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL) + 32LL),
        dword_1806D7524,
        *(_QWORD *)(a1 + 320),
        v9);
      sub_180543A10(v10);
    }
  }
  return (unsigned int)v7;
}
