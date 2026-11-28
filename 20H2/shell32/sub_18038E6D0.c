/*
 * XREFs of sub_18038E6D0 @ 0x18038E6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     sub_1800EB598 @ 0x1800EB598 (sub_1800EB598.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038E6D0(__int64 a1, __int64 a2)
{
  int *v2; // rax
  unsigned int v3; // ebx
  unsigned int v6; // ebp
  int i; // edi
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rcx
  __int64 v9; // rdx
  _BYTE v11[24]; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-30h]

  v2 = *(int **)(a1 + 32);
  v3 = 0;
  v6 = 0;
  if ( v2 )
  {
    for ( i = 0; i < *v2; ++i )
    {
      if ( (unsigned int)sub_1800BB730((__int64)v2, i, v11) )
      {
        v8 = v12;
        if ( v12 )
        {
          v9 = *(_QWORD *)(a1 + 40);
          if ( v9 )
          {
            sub_1800EB598(v12, v9);
            v8 = v12;
          }
          v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v8)[3])(v8, a2);
          if ( *(_QWORD *)(a1 + 40) )
            sub_1800EB598(v12, 0LL);
        }
      }
      v2 = *(int **)(a1 + 32);
    }
  }
  if ( v6 != -2147467263 )
    return v6;
  return v3;
}
