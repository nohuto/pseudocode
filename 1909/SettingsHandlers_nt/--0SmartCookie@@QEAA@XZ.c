/*
 * XREFs of ??0SmartCookie@@QEAA@XZ @ 0x180072CDC
 * Callers:
 *     ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x1800131AC (--0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

SmartCookie *__fastcall SmartCookie::SmartCookie(SmartCookie *this)
{
  SmartCookie *result; // rax

  *((_QWORD *)this + 14) = 0LL;
  result = this;
  *((_DWORD *)this + 30) = 0;
  return result;
}
