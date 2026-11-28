/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x180379414
 * Callers:
 *     s_InitThread @ 0x18005E710 (s_InitThread.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x180378F34 (--1CSettingsFlow@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

UIThreadInvoker *__fastcall UIThreadInvoker::`scalar deleting destructor'(HWND *this)
{
  HWND v2; // rcx

  v2 = *this;
  if ( v2 )
    DestroyWindow(v2);
  operator delete(this);
  return (UIThreadInvoker *)this;
}
