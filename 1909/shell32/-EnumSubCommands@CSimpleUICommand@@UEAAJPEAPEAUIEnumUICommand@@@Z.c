/*
 * XREFs of ?EnumSubCommands@CSimpleUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802285F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleUICommand::EnumSubCommands(CSimpleUICommand *this, struct IEnumUICommand **a2)
{
  struct IEnumUICommand *v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
    result = 0LL;
    v3 = (struct IEnumUICommand *)*((_QWORD *)this + 2);
  }
  else
  {
    result = 2147500037LL;
  }
  *a2 = v3;
  return result;
}
