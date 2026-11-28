/*
 * XREFs of sub_180351840 @ 0x180351840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180276800 @ 0x180276800 (sub_180276800.c)
 *     sub_18027687C @ 0x18027687C (sub_18027687C.c)
 */

__int64 __fastcall sub_180351840(unsigned __int16 *a1, _WORD *a2, __int64 a3, int *a4)
{
  __int64 v5; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  _WORD *v11; // r8
  _BYTE v13[16]; // [rsp+30h] [rbp-48h] BYREF

  v5 = (unsigned int)a3;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_1806231A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  v10 = 0;
  if ( (unsigned int)sub_180276800((__int64)a1, a2, v5) )
    goto LABEL_8;
  if ( sub_18004640C((__int64)a1) )
  {
    v11 = *(_WORD **)(*((_QWORD *)a1 + 72) + 152LL);
    if ( v11 )
    {
      if ( *v11 )
      {
        sub_180055790(a2, v5, (__int64)v11);
LABEL_8:
        v10 = 1;
        goto LABEL_9;
      }
    }
  }
  if ( !(*(unsigned int (**)(void))(*(_QWORD *)a1 + 368LL))() )
  {
    if ( (*(unsigned int (__fastcall **)(unsigned __int16 *, _WORD *, _QWORD))(*(_QWORD *)a1 + 576LL))(
           a1,
           a2,
           (unsigned int)v5) )
    {
      if ( *a2 )
        goto LABEL_8;
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( (unsigned int)sub_18027687C(a1, a2, v5, 0) )
    goto LABEL_8;
  (*(void (__fastcall **)(unsigned __int16 *, _WORD *, _QWORD))(*(_QWORD *)a1 + 616LL))(a1, a2, (unsigned int)v5);
LABEL_9:
  *a4 = v10;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v8, &stru_1806222C0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
