/*
 * XREFs of FlRdmaNsiRegisterInterfaceChangeNotification @ 0x1C0199840
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 */

__int64 __fastcall FlRdmaNsiRegisterInterfaceChangeNotification(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 320LL)) == 0 ? 0xC0000056 : 0;
}
