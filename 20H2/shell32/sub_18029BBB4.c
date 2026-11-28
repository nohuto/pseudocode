/*
 * XREFs of sub_18029BBB4 @ 0x18029BBB4
 * Callers:
 *     sub_180299DD0 @ 0x180299DD0 (sub_180299DD0.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029A390 @ 0x18029A390 (sub_18029A390.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029BBB4(__int64 a1, __int64 *a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax
  __int64 v6; // rdi
  _DWORD *v7; // rax

  v4 = 0;
  *a2 = 0LL;
  v5 = sub_1801119B0(0x20uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = &off_1805B6978;
    v5[2] = 1;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_180069C30(120, 8);
    *(_QWORD *)(v6 + 16) = v7;
    if ( v7 )
    {
      *a2 = v6;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    else
    {
      v4 = -2147024882;
    }
    sub_18029A390(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
