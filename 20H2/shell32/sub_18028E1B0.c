/*
 * XREFs of sub_18028E1B0 @ 0x18028E1B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028E1B0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 result; // rax
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  *a2 = 0LL;
  v3 = a1 - 16;
  result = sub_180290D00(a1 - 16);
  if ( (int)result >= 0 )
  {
    v5 = sub_1801119B0(0x20uLL);
    v6 = v5;
    if ( v5 )
    {
      *(_QWORD *)v5 = &off_1805A74C8;
      v5[2] = 1;
      *((_QWORD *)v5 + 2) = v3;
      v5[6] = -1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    }
    else
    {
      v6 = 0LL;
    }
    *a2 = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
