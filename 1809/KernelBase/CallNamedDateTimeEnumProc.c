/*
 * XREFs of CallNamedDateTimeEnumProc @ 0x18003FD14
 * Callers:
 *     EnumDateTime @ 0x18003F93C (EnumDateTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CallNamedDateTimeEnumProc(
        __int64 (__fastcall *a1)(__int64, __int64),
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5)
{
  if ( a5 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64))a1)(a2, a3, a4);
  else
    return a1(a2, a4);
}
