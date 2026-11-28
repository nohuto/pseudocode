/*
 * XREFs of sub_18056C7D0 @ 0x18056C7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180211234 @ 0x180211234 (sub_180211234.c)
 *     SHELL32_831 @ 0x18021B8C0 (SHELL32_831.c)
 */

__int64 __fastcall sub_18056C7D0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _DWORD *a3)
{
  OLECHAR *v3; // rdi
  int v6; // ebx
  void *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  void *v14; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v15[14]; // [rsp+50h] [rbp-19h] BYREF

  *a3 = 1;
  v3 = (OLECHAR *)(a1 + 1112);
  v6 = 0;
  if ( *(_WORD *)(a1 + 1112) )
  {
    v14 = 0LL;
    sub_18001D3AC((__int64 *)&v14);
    v6 = SHELL32_831((__int64)&dword_18064FA48, v3, v3, (IID *)&stru_18060E120, &v14);
    if ( v6 >= 0 )
    {
      v7 = v14;
      v13 = 0LL;
      sub_18001D3AC(&v13);
      v6 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v13);
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        sub_18001D3AC(&v11);
        v6 = (**a2)(a2, &stru_1805F4700, &v11);
        if ( v6 >= 0 )
        {
          v8 = v11;
          v12 = 0LL;
          sub_18001D3AC(&v12);
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
                 v8,
                 8LL,
                 &stru_1805F4710,
                 &v12);
          if ( v6 >= 0 )
          {
            memset(v15, 0, 0x48uLL);
            v15[0] = v12;
            v15[1] = v13;
            v15[4] = v11;
            LODWORD(v15[2]) = 1;
            LODWORD(v15[7]) = 1;
            v6 = sub_180211234((__int64)v15, a3, v9);
          }
          sub_18001D3AC(&v12);
        }
        sub_18001D3AC(&v11);
      }
      sub_18001D3AC(&v13);
    }
    sub_18001D3AC((__int64 *)&v14);
  }
  return (unsigned int)v6;
}
