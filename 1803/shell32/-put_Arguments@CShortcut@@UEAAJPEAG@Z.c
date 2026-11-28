/*
 * XREFs of ?put_Arguments@CShortcut@@UEAAJPEAG@Z @ 0x18048EAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShortcut::put_Arguments(CShortcut *this, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 10) + 88LL))(
             *((_QWORD *)this + 10),
             a2);
  return result;
}
