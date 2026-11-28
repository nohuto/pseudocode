/*
 * XREFs of FlRdmaNsiRegisterInterfaceChangeNotification @ 0x1C00D6050
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 */

__int64 __fastcall FlRdmaNsiRegisterInterfaceChangeNotification(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 232LL)) == 0 ? 0xC0000056 : 0;
}
