/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x18034EAF4
 * Callers:
 *     s_InitThread @ 0x18006C240 (s_InitThread.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x18034E600 (--1CSettingsFlow@@MEAA@XZ.c)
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
