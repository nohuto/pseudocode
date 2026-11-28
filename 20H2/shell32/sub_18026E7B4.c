/*
 * XREFs of sub_18026E7B4 @ 0x18026E7B4
 * Callers:
 *     sub_180271824 @ 0x180271824 (sub_180271824.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18026EC24 @ 0x18026EC24 (sub_18026EC24.c)
 *     sub_1802718C8 @ 0x1802718C8 (sub_1802718C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18026E7B4(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  LPVOID v6; // rax
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v6 = sub_1801119B0(0x60uLL);
  if ( v6 )
  {
    v8 = sub_18026EC24(v6);
    v10 = v8;
    v11 = 0LL;
    v7 = sub_1802718C8(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      sub_180021C14(&v10);
      *a1 = v8;
      v7 = 0;
    }
    sub_18001D3AC(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
