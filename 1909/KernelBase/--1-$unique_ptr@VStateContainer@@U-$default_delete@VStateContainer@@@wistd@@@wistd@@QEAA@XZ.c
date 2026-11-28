/*
 * XREFs of ??1?$unique_ptr@VStateContainer@@U?$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DC194
 * Callers:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800087C0 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18005449C (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180076750 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x18006B9DC (--_GStateContainer@@QEAAPEAXI@Z.c)
 */

HKEY *__fastcall wistd::unique_ptr<StateContainer,wistd::default_delete<StateContainer>>::~unique_ptr<StateContainer,wistd::default_delete<StateContainer>>(
        HKEY **a1)
{
  HKEY *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return StateContainer::`scalar deleting destructor'(result);
  return result;
}
