/*
 * XREFs of sub_1800A436C @ 0x1800A436C
 * Callers:
 *     sub_1800A4270 @ 0x1800A4270 (sub_1800A4270.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A44A8 @ 0x1800A44A8 (sub_1800A44A8.c)
 *     sub_1800A454C @ 0x1800A454C (sub_1800A454C.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A436C(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64), void *a3)
{
  int v5; // ebx
  _QWORD *v6; // r14
  _DWORD *v7; // rbx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = sub_1800D0680(a3);
  if ( v5 < 0 )
  {
    v9 = 399;
  }
  else
  {
    v6 = a1 + 101;
    v5 = (**a2)(a2, &stru_1805F4748, (__int64)(a1 + 101));
    if ( v5 < 0 )
    {
      v9 = 400;
    }
    else
    {
      (**(void (__fastcall ***)(_QWORD, const IID *, __int64))*v6)(*v6, &stru_1805FCBF8, (__int64)(a1 + 102));
      (**(void (__fastcall ***)(_QWORD, void *, __int64))*v6)(*v6, &unk_1805F77C0, (__int64)(a1 + 103));
      v5 = sub_1800A454C(a1[104], a1 + 108);
      if ( v5 < 0 )
      {
        v9 = 407;
      }
      else
      {
        v7 = sub_180040F50(0x28uLL);
        if ( v7 )
        {
          v7[2] = 1;
          *(_QWORD *)v7 = &off_1805997A0;
          v7[6] = GetCurrentThreadId();
        }
        else
        {
          v7 = 0LL;
        }
        a1[138] = v7;
        if ( v7 )
        {
          v5 = sub_1800A44A8(a1 + 27, a1 + 9, a2);
          if ( v5 >= 0 )
            return 0LL;
          v9 = 410;
        }
        else
        {
          v5 = -2147024882;
          v9 = 408;
        }
      }
    }
  }
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\listviewhost.cpp", v5);
  return (unsigned int)v5;
}
