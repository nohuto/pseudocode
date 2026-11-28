/*
 * XREFs of ?get_Size@CUpdateFilesResultArray@@UEAAJPEAI@Z @ 0x180341CB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUpdateFilesResultArray::get_Size(CUpdateFilesResultArray *this, unsigned int *puSize)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *puSize = 0;
  v3 = *(_QWORD *)&this->gap18;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  return result;
}
