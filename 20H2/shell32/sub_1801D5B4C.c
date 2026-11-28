/*
 * XREFs of sub_1801D5B4C @ 0x1801D5B4C
 * Callers:
 *     sub_1801D5070 @ 0x1801D5070 (sub_1801D5070.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CE928 @ 0x1801CE928 (sub_1801CE928.c)
 */

int *__fastcall sub_1801D5B4C(__int64 a1)
{
  int *result; // rax
  __int64 v3; // rbx
  __int64 v4; // rsi
  IUnknown *v5; // rax
  IUnknown *v6; // rdi
  BOOL v7; // ebp
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  int v10; // [rsp+40h] [rbp-28h] BYREF

  result = *(int **)(a1 + 792);
  v3 = *result;
  if ( (int)v3 > 0 )
  {
    result = (int *)sub_1801CE928(&v9);
    if ( (int)result >= 0 )
    {
      v4 = v3;
      do
      {
        --v4;
        LODWORD(v3) = v3 - 1;
        v5 = (IUnknown *)sub_1800A7B40(*(int **)(a1 + 792), v4);
        v6 = v5;
        if ( v5 )
        {
          v7 = 0;
          if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))v5->lpVtbl->QueryInterface)(
                 v5,
                 &stru_1805F6698,
                 &v8) < 0 )
            goto LABEL_9;
          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 v9,
                 0LL,
                 0LL,
                 &v10) >= 0 )
          {
            v7 = v10 != 0;
            (*(void (**)(void))(*(_QWORD *)v8 + 40LL))();
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !v7 )
          {
LABEL_9:
            sub_1800A6310(*(_QWORD *)(a1 + 792), v3);
            IUnknown_SetSite(v6, 0LL);
            ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
          }
        }
      }
      while ( (_DWORD)v3 );
      return (int *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return result;
}
