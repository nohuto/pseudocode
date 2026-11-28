/*
 * XREFs of sub_1801CB8F0 @ 0x1801CB8F0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x180079870 (Shell_MergeMenus.c)
 *     sub_180079BB0 @ 0x180079BB0 (sub_180079BB0.c)
 *     sub_1801D3198 @ 0x1801D3198 (sub_1801D3198.c)
 */

__int64 __fastcall sub_1801CB8F0(__int64 a1, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  int v8; // r14d
  __int16 v9; // si
  HMENU v10; // rbp
  int v12; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-34h] BYREF
  int v14; // [rsp+70h] [rbp+8h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  v8 = a1;
  v9 = a4;
  if ( *(_WORD *)(a1 + 108) )
  {
    v10 = sub_180079BB0(hInstance, 0x105u);
    if ( v10 )
    {
      v9 = Shell_MergeMenus(a2, v10, a3, a4, uIDAdjustMax, 0);
      sub_1801D3198(v8 - 24, 1, (unsigned int)&v15, (unsigned int)&v14, (__int64)&v12, (__int64)v13);
      if ( !v15 )
        DeleteMenu(a2, a4 + 1, 0);
      if ( !v14 )
        DeleteMenu(a2, a4 + 2, 0);
      if ( !v12 )
        DeleteMenu(a2, a4 + 3, 0);
      if ( !v13[0] )
        DeleteMenu(a2, a4 + 4, 0);
      DestroyMenu(v10);
    }
  }
  return (unsigned __int16)(v9 - a4);
}
