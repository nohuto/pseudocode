/*
 * XREFs of ?put_Description@CShortcut@@UEAAJPEAG@Z @ 0x180504B50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShortcut::put_Description(CShortcut *this, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 10) + 56LL))(
             *((_QWORD *)this + 10),
             a2);
  return result;
}
