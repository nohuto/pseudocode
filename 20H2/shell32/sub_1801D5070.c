/*
 * XREFs of sub_1801D5070 @ 0x1801D5070
 * Callers:
 *     sub_1801D9610 @ 0x1801D9610 (sub_1801D9610.c)
 * Callees:
 *     sub_1801D3D70 @ 0x1801D3D70 (sub_1801D3D70.c)
 *     sub_1801D3E98 @ 0x1801D3E98 (sub_1801D3E98.c)
 *     sub_1801D408C @ 0x1801D408C (sub_1801D408C.c)
 *     sub_1801D5B4C @ 0x1801D5B4C (sub_1801D5B4C.c)
 *     sub_1801D5CC4 @ 0x1801D5CC4 (sub_1801D5CC4.c)
 *     sub_1801D5D78 @ 0x1801D5D78 (sub_1801D5D78.c)
 *     sub_1801D5DF0 @ 0x1801D5DF0 (sub_1801D5DF0.c)
 *     sub_1801D7050 @ 0x1801D7050 (sub_1801D7050.c)
 */

__int64 __fastcall sub_1801D5070(__int64 a1, WCHAR *a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx

  v5 = 0LL;
  if ( a3 == 78 )
  {
    switch ( *(_DWORD *)(a5 + 16) )
    {
      case 0xFFFFFF31:
        sub_1801D5D78(a1);
        sub_1801D5B4C(a1);
        v5 = 1LL;
        PSPropertyBag_WriteDWORD(*(IPropertyBag **)(a1 + 688), L"CurrentExt", 1u);
        sub_1801D7050(a1, a2);
        break;
      case 0xFFFFFF37:
        sub_1801D5DF0(a1);
        sub_1801D5CC4(a1, a2);
        break;
      case 0xFFFFFF38:
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 2LL);
        sub_1801D3E98(a1, (HWND)a2);
        sub_1801D408C(a1, a2);
        sub_1801D3D70(a1, (HWND)a2);
        return 1LL;
    }
  }
  return v5;
}
