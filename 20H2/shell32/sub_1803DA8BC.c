/*
 * XREFs of sub_1803DA8BC @ 0x1803DA8BC
 * Callers:
 *     sub_1803E21E0 @ 0x1803E21E0 (sub_1803E21E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_1803DBAD0 @ 0x1803DBAD0 (sub_1803DBAD0.c)
 *     sub_18051E22C @ 0x18051E22C (sub_18051E22C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803DA8BC(__int64 *a1, _QWORD *a2)
{
  LPVOID v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  _QWORD *v10; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v11; // [rsp+50h] [rbp+18h]
  LPVOID v12; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v11 = 0LL;
  v4 = sub_1801119B0(0x40uLL);
  v11 = v4;
  v10 = v4;
  if ( v4 )
  {
    v12 = v4;
    v6 = sub_1803DBAD0(v4);
    v10 = 0LL;
    sub_1801E4ED4((__int64 *)&v10, v6);
    v11 = 0LL;
    v7 = (*a2 + 56LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*a2 >> 64);
    v8 = (__int64)v10;
    v10[6] = v7;
    sub_18001D3AC((__int64 *)(v8 + 56));
    v5 = sub_18051E22C(v8 + 56);
    if ( v5 >= 0 )
    {
      sub_180021C14((__int64 *)&v10);
      *a1 = v8;
      v5 = 0;
    }
    sub_18001D3AC((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
