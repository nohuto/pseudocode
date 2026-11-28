/*
 * XREFs of sub_18051FFA4 @ 0x18051FFA4
 * Callers:
 *     sub_18051FE84 @ 0x18051FE84 (sub_18051FE84.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180034DC0 @ 0x180034DC0 (sub_180034DC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051FFA4(void *a1, __int64 a2, __int64 a3, __int64 **a4)
{
  LPVOID v6; // rbx
  int v7; // ebx
  __int64 v8; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v12[2]; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    v6 = ppv;
  }
  else
  {
    sub_18001D3AC((__int64 *)&ppv);
    v7 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &ppv);
    if ( v7 < 0 )
      goto LABEL_10;
    v6 = ppv;
  }
  v11 = 0LL;
  sub_18001D3AC(&v11);
  v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD, __int64 *))(*(_QWORD *)v6 + 32LL))(
         v6,
         a2,
         &unk_180627998,
         0LL,
         &v11);
  if ( v7 >= 0 )
  {
    v12[0] = 0LL;
    v8 = v11;
    sub_18001D3AC((__int64 *)v12);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v8 + 104LL))(v8, 0LL, v12);
    if ( v7 >= 0 )
      v7 = sub_180034DC0((__int64)ppv, v11, v12[0], 1, a4);
    sub_18001D3AC((__int64 *)v12);
  }
  sub_18001D3AC(&v11);
LABEL_10:
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v7;
}
