/*
 * XREFs of FllpGetInterfaceLuidFromCompartmentId @ 0x1C01C1E50
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C01C1330 (FlCompartmentChangeNotificationHandler.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 */

bool __fastcall FllpGetInterfaceLuidFromCompartmentId(volatile signed __int32 *a1, int a2, _QWORD *a3)
{
  _QWORD *v6; // rdi
  _QWORD *i; // rbx
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  NewIrql = 0;
  v6 = a1 + 6;
  RtlAcquireReadLock(a1, &NewIrql);
  for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i + 240) == a2 )
    {
      *a3 = i[114];
      break;
    }
  }
  _InterlockedDecrement(a1 + 2);
  KeLowerIrql(NewIrql);
  return i != v6;
}
