/*
 * XREFs of ??1?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QAE@XZ @ 0x69A3AF68
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??1SetDarkModeForWindows@@QAE@XZ @ 0x6996F4C7 (--1SetDarkModeForWindows@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __usercall wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::~unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>(
        unsigned __int8 ***a1@<ecx>,
        int a2@<edi>)
{
  unsigned __int8 **v2; // esi

  v2 = *a1;
  *a1 = 0;
  if ( v2 )
  {
    SetDarkModeForWindows::~SetDarkModeForWindows(v2, a2);
    operator delete(v2);
  }
}
