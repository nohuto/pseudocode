/*
 * XREFs of SHELL32_759 @ 0x180018290
 * Callers:
 *     sub_1800181AC @ 0x1800181AC (sub_1800181AC.c)
 *     sub_180282060 @ 0x180282060 (sub_180282060.c)
 *     SHELL32_SHGetThreadUndoManager @ 0x1802AA0C0 (SHELL32_SHGetThreadUndoManager.c)
 *     sub_1802D1360 @ 0x1802D1360 (sub_1802D1360.c)
 *     sub_1802D1540 @ 0x1802D1540 (sub_1802D1540.c)
 *     sub_180498978 @ 0x180498978 (sub_180498978.c)
 * Callees:
 *     SHELL32_758 @ 0x180018340 (SHELL32_758.c)
 *     SHELL32_915 @ 0x180094DD0 (SHELL32_915.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_759(void **ppv)
{
  int v2; // ebx
  void *Value; // rax

  *ppv = 0LL;
  v2 = -2147467259;
  if ( dwTlsIndex != -1 )
  {
    Value = TlsGetValue(dwTlsIndex);
    if ( Value )
    {
      return (unsigned int)QISearch(Value, &stru_180595CE0, &stru_1805F9100, ppv);
    }
    else
    {
      v2 = SHELL32_915((IID *)&stru_1805F90E0);
      if ( v2 >= 0 )
      {
        v2 = SHELL32_758(ppv);
        (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
      }
    }
  }
  return (unsigned int)v2;
}
