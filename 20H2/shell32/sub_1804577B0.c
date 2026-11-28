/*
 * XREFs of sub_1804577B0 @ 0x1804577B0
 * Callers:
 *     sub_180459150 @ 0x180459150 (sub_180459150.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026F630 @ 0x18026F630 (sub_18026F630.c)
 *     sub_18026F68C @ 0x18026F68C (sub_18026F68C.c)
 */

__int64 __fastcall sub_1804577B0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v5; // r8
  int v6; // ebx
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v6 = sub_18026F68C(a1, a2);
    if ( v6 >= 0 )
      goto LABEL_8;
    v6 = sub_18026F630(a1 + 8, a2);
    if ( v6 < 0 )
    {
      if ( sub_18004E450(a2, &stru_180610B58) )
      {
        v6 = 0;
        *v7 = a1 + 16;
      }
      else
      {
        v6 = -2147467262;
      }
    }
    if ( v6 >= 0 )
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
}
