/*
 * XREFs of sub_18026E4F8 @ 0x18026E4F8
 * Callers:
 *     sub_1802711D0 @ 0x1802711D0 (sub_1802711D0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026F68C @ 0x18026F68C (sub_18026F68C.c)
 *     sub_18026F6D8 @ 0x18026F6D8 (sub_18026F6D8.c)
 */

__int64 __fastcall sub_18026E4F8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // r8
  int v6; // ebx
  _QWORD *v7; // r8
  __int64 v8; // rdi

  *a3 = 0LL;
  if ( !sub_18004E450(a2, &iid) )
  {
    v6 = sub_18026F68C(a1, a2);
    if ( v6 < 0 )
    {
      v8 = a1 + 8;
      if ( sub_18004E450(a2, &stru_1805F36A0) )
      {
        *v7 = v8;
        v6 = 0;
      }
      else
      {
        v6 = sub_18026F6D8(v8 + 8, a2);
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
