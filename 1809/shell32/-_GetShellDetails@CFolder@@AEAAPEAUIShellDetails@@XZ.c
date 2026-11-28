/*
 * XREFs of ?_GetShellDetails@CFolder@@AEAAPEAUIShellDetails@@XZ @ 0x180502768
 * Callers:
 *     ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x1805019D0 (-GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

struct IShellDetails *__fastcall CFolder::_GetShellDetails(CFolder *this)
{
  char *v1; // rbx
  struct IShellDetails *result; // rax
  __int64 v3; // r10

  v1 = (char *)this + 120;
  result = (struct IShellDetails *)*((_QWORD *)this + 15);
  if ( !result )
  {
    v3 = *((_QWORD *)this + 13);
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(*(_QWORD *)v3 + 64LL))(
        *((_QWORD *)this + 13),
        *((_QWORD *)this + 18),
        &GUID_000214ec_0000_0000_c000_000000000046,
        (char *)this + 120);
      return *(struct IShellDetails **)v1;
    }
  }
  return result;
}
