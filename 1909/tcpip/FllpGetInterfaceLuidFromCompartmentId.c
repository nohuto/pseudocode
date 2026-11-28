/*
 * XREFs of FllpGetInterfaceLuidFromCompartmentId @ 0x1C01C54BC
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C00AADF0 (FlCompartmentChangeNotificationHandler.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 */

bool __fastcall FllpGetInterfaceLuidFromCompartmentId(volatile signed __int32 *a1, int a2, _QWORD *a3)
{
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 + 6;
  RtlAcquireReadLock(a1, &NewIrql);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i + 240) == a2 )
    {
      *a3 = i[114];
      break;
    }
  }
  _InterlockedDecrement(a1 + 2);
  KeLowerIrql(NewIrql);
  return i != v4;
}
