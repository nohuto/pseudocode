/*
 * XREFs of ??1?$unique_ptr@VStateChangeNotification@@U?$default_delete@VStateChangeNotification@@@wistd@@@wistd@@QEAA@XZ @ 0x1800A1234
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18006EBD4 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x180076114 (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 */

StateChangeNotification *__fastcall wistd::unique_ptr<StateChangeNotification,wistd::default_delete<StateChangeNotification>>::~unique_ptr<StateChangeNotification,wistd::default_delete<StateChangeNotification>>(
        StateChangeNotification **a1)
{
  StateChangeNotification *v1; // rcx
  StateChangeNotification *result; // rax

  v1 = *a1;
  if ( v1 )
    return StateChangeNotification::`scalar deleting destructor'(v1);
  return result;
}
