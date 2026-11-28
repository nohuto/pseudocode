/*
 * XREFs of sub_180287FD4 @ 0x180287FD4
 * Callers:
 *     sub_180288DC0 @ 0x180288DC0 (sub_180288DC0.c)
 * Callees:
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C72D0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     sub_180288CB4 @ 0x180288CB4 (sub_180288CB4.c)
 */

void __fastcall sub_180287FD4(__int64 a1, __int64 a2)
{
  const ITEMIDLIST *v4; // rax
  __int64 v5; // r8
  int v6; // edi
  unsigned __int16 *p_cb; // rbp
  IShellFolder *v8; // rcx
  int v9; // edx
  int v10; // eax
  int v11; // eax
  int piIndexSel[6]; // [rsp+58h] [rbp-20h] BYREF

  if ( (*(_BYTE *)(a2 + 24) & 0x63) != 0 )
  {
    v4 = (const ITEMIDLIST *)sub_180288CB4(a1, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 72));
    v6 = 0;
    p_cb = &v4->mkid.cb;
    if ( v4 )
    {
      v8 = *(IShellFolder **)(a1 + 96);
      if ( v8 )
      {
        v9 = *(_DWORD *)(a2 + 24);
        if ( (v9 & 0x22) != 0 )
        {
          v10 = SHMapPIDLToSystemImageListIndex(v8, v4, piIndexSel);
          v9 = *(_DWORD *)(a2 + 24);
          *(_DWORD *)(a2 + 60) = v10;
          *(_DWORD *)(a2 + 64) = piIndexSel[0];
        }
        if ( (v9 & 0x40) != 0 )
        {
          v11 = sub_1800A9940(*(IShellFolder **)(a1 + 96), p_cb, v5, 0x80000000);
          v9 = *(_DWORD *)(a2 + 24);
          LOBYTE(v6) = v11 != 0;
          *(_DWORD *)(a2 + 68) = v6;
        }
        if ( (v9 & 1) != 0 )
          SHELL32_757(*(_QWORD *)(a1 + 96), (__int64)p_cb, 1LL, *(_WORD **)(a2 + 48), *(_DWORD *)(a2 + 56));
      }
    }
  }
}
