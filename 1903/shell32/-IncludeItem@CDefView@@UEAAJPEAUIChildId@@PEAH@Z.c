/*
 * XREFs of ?IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z @ 0x18009ABB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::IncludeItem(CDefView *this, struct IChildId *a2, int *a3)
{
  int v3; // edi
  __int64 *v4; // rbx
  BOOL v8; // ecx
  __int64 *v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rax
  char *v13; // rbp
  __int64 v14; // rbx
  __int64 v15; // rax

  *a3 = 1;
  v3 = 0;
  v4 = (__int64 *)*((_QWORD *)this + 28);
  v8 = 1;
  if ( v4 )
  {
    v13 = (char *)*((_QWORD *)this + 23);
    if ( !v13 )
      v13 = (char *)this - 336;
    v14 = *v4;
    v15 = (*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    v8 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(v14 + 40))(*((_QWORD *)this + 28), v13, v15) != 1;
    *a3 = v8;
  }
  v9 = (__int64 *)*((_QWORD *)this + 64);
  if ( v9 && v8 )
  {
    v10 = *v9;
    v11 = (*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))(v10 + 24))(
                   v9,
                   *((_QWORD *)this + 25),
                   0LL,
                   v11) != 1;
    *a3 = v3;
  }
  return 0LL;
}
