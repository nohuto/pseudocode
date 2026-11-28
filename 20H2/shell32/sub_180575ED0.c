/*
 * XREFs of sub_180575ED0 @ 0x180575ED0
 * Callers:
 *     sub_18049F2B4 @ 0x18049F2B4 (sub_18049F2B4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180575974 @ 0x180575974 (sub_180575974.c)
 *     sub_180575DE8 @ 0x180575DE8 (sub_180575DE8.c)
 */

__int64 __fastcall sub_180575ED0(IUnknown *a1, HWND a2, __int64 a3, __int64 *a4)
{
  int v7; // edi
  __int64 v8; // rbx
  HMONITOR v9; // rax
  _DWORD *v10; // rax
  __int64 v11; // rbx
  int v13; // [rsp+20h] [rbp-10h] BYREF
  _DWORD *v14; // [rsp+28h] [rbp-8h] BYREF
  IUnknown *v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  v15 = a1;
  *a4 = 0LL;
  v7 = sub_180575DE8(a1, (__int64)a2, &v13);
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    LODWORD(v16) = 0;
    v7 = sub_180575974((__int64 *)&v14, &v13, (int *)&v16, (__int64 *)&v15);
    if ( v7 >= 0 )
    {
      v14[41] = 1;
      v8 = (__int64)v14;
      v9 = MonitorFromWindow(a2, 1u);
      *(_DWORD *)(v8 + 152) |= 0x20u;
      *(_QWORD *)(v8 + 176) = v9;
      v10 = v14;
      v14[42] = 1;
      *((_QWORD *)v10 + 23) = a3;
      v14[40] = 1;
      v14[49] = 16;
      v11 = (unsigned __int64)(v14 + 10) & -(__int64)(v14 != 0LL);
      v16 = v11;
      sub_180021C14(&v16);
      v16 = 0LL;
      *a4 = v11;
      sub_18001D3AC(&v16);
    }
    sub_18001D3AC((__int64 *)&v14);
  }
  return (unsigned int)v7;
}
