/*
 * XREFs of sub_18044C5A0 @ 0x18044C5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044C5A0(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  _DWORD *v5; // rax
  int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_DWORD **)(a1 + 32);
  if ( !v4 )
  {
    v5 = sub_1801119B0(0x38uLL);
    v4 = v5;
    if ( v5 )
    {
      v5[4] = 1;
      *(_QWORD *)v5 = off_180590D48;
      *((_QWORD *)v5 + 1) = off_180590D20;
      *((_QWORD *)v5 + 3) = 0LL;
      *((_QWORD *)v5 + 4) = 0LL;
      *((_QWORD *)v5 + 5) = 0LL;
      *((_QWORD *)v5 + 6) = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)(a1 + 32) = v4;
    v6 = v4 == 0LL ? 0x8007000E : 0;
    if ( !v4 )
    {
      v7 = 84;
LABEL_7:
      sub_18006CA9C(
        (int)retaddr,
        v7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
        v6);
      return (unsigned int)v6;
    }
  }
  v6 = (*(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v4 + 56LL))(v4, a2);
  if ( v6 < 0 )
  {
    v7 = 85;
    goto LABEL_7;
  }
  return 0LL;
}
