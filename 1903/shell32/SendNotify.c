/*
 * XREFs of SendNotify @ 0x18053094C
 * Callers:
 *     SetAppStartingCursor @ 0x1800364A0 (SetAppStartingCursor.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18021693C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall SendNotify(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4))(__int64, __int64, _QWORD, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_18067BE30;
  if ( qword_18067BE30 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE30, (const CHAR *)0x155);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_18067BE30;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))result(a1, a2, a3, a4);
  return result;
}
