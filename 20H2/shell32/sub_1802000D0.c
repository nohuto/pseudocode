/*
 * XREFs of sub_1802000D0 @ 0x1802000D0
 * Callers:
 *     sub_1800C54E0 @ 0x1800C54E0 (sub_1800C54E0.c)
 *     sub_1801FCE20 @ 0x1801FCE20 (sub_1801FCE20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180045E20 @ 0x180045E20 (sub_180045E20.c)
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     sub_1800F6D64 @ 0x1800F6D64 (sub_1800F6D64.c)
 *     sub_18010F0C0 @ 0x18010F0C0 (sub_18010F0C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E31A8 @ 0x1801E31A8 (sub_1801E31A8.c)
 *     sub_1801E35A0 @ 0x1801E35A0 (sub_1801E35A0.c)
 *     sub_1801E4024 @ 0x1801E4024 (sub_1801E4024.c)
 *     sub_1801E56C8 @ 0x1801E56C8 (sub_1801E56C8.c)
 *     sub_1801F2260 @ 0x1801F2260 (sub_1801F2260.c)
 *     sub_1801F2404 @ 0x1801F2404 (sub_1801F2404.c)
 *     sub_1801F4668 @ 0x1801F4668 (sub_1801F4668.c)
 *     sub_1801F6600 @ 0x1801F6600 (sub_1801F6600.c)
 *     sub_1801F705C @ 0x1801F705C (sub_1801F705C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802000D0(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, _DWORD *, __int64 *); // r15
  void *v3; // rbx
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v12[3]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v14[40]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))((a1 + 200) & -(__int64)(a1 != 0));
  sub_1800F6D64(&v13);
  v3 = 0LL;
  pv = 0LL;
  v4 = v13;
  if ( v13 )
  {
    sub_18010F0C0(&pv, 0LL);
    sub_180045E20(v4 + 48, &pv);
    v3 = pv;
  }
  sub_1801E31A8((__int64)v14, (__int64)"DefViewSearchNavigate");
  v14[0] = off_1805B2A08;
  sub_1801F2260((__int64)v14, (__int64)v3);
  if ( v3 )
    CoTaskMemFree(v3);
  *(_OWORD *)&v12[1] = *(_OWORD *)(a1 + 416);
  LODWORD(v10) = *(_DWORD *)(a1 + 1112);
  v5 = sub_1801F705C(a1, *(IUnknown **)(a1 + 728), &v12[1], (__int64)&xmmword_1805F61D8, v10, v12);
  if ( v5 >= 0 )
  {
    v5 = sub_1801F4668(a1, (const ITEMIDLIST *)v12[0], (const ITEMIDLIST *)&pv);
    if ( v5 >= 0 )
    {
      v5 = sub_1801F6600(a1, (ITEMIDLIST *)pv, 524544);
      *(_DWORD *)(a1 + 872) = 1;
      if ( v5 >= 0 )
      {
        sub_1801E56C8((__int64 *)&v12[1], v4, v2);
        if ( sub_180083210(v6) )
        {
          sub_180083234(v7, (void (*)(void))sub_18010E4E0);
          sub_1801E4024(v8, 0x25u, (__int64)v12[1], (const ITEMIDLIST *)pv);
        }
        sub_18001D3AC((__int64 *)&v12[1]);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v12[0]);
  }
  sub_1801F2404((__int64)v14, v5);
  v14[0] = off_1805B2A08;
  sub_180048440(v14);
  sub_1801E35A0((__int64)v14);
  if ( v4 )
    sub_1800B23A0(v4);
  return (unsigned int)v5;
}
