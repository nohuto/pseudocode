/*
 * XREFs of ?GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z @ 0x18048E4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800C3834 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShortcut::GetIconLocation(CShortcut *this, unsigned __int16 **a2, int *a3)
{
  __int64 result; // rax
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, int *))(**((_QWORD **)this + 10) + 128LL))(
               *((_QWORD *)this + 10),
               v5,
               260LL,
               a3);
    if ( (int)result >= 0 )
      return SHSysAllocString(v5, a2);
  }
  return result;
}
