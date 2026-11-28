/*
 * XREFs of ?OnMappingResultFound@EnumerateMappingResultsCallback@@UEAAJPEAG000@Z @ 0x180224040
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18009D594 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumerateMappingResultsCallback::OnMappingResultFound(
        EnumerateMappingResultsCallback *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  __int64 v5; // rcx
  unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v8; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 *v9; // [rsp+50h] [rbp+18h] BYREF

  v5 = *((_QWORD *)this + 5);
  v7 = a4;
  v8 = a3;
  v9 = a2;
  if ( !v5 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, unsigned __int16 **, unsigned __int16 **, unsigned __int16 **, unsigned __int16 **))(*(_QWORD *)v5 + 16LL))(
    v5,
    &v9,
    &v8,
    &v7,
    &a5);
  return 0LL;
}
