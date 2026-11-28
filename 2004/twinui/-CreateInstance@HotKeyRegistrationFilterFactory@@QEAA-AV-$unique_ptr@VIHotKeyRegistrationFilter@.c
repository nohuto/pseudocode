/*
 * XREFs of ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x1800747D8
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180074570 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall HotKeyRegistrationFilterFactory::CreateInstance(char *a1, _QWORD *a2)
{
  _DWORD *v4; // rax
  char v5; // cl
  char v6; // r9
  char v7; // r8
  int v8; // edx

  v4 = operator new(0x10uLL);
  if ( v4 )
  {
    v5 = a1[1];
    v6 = a1[2];
    v7 = *a1;
    v4[2] = 0;
    *(_QWORD *)v4 = &HotKeyRegistrationFilter::`vftable';
    v8 = 0;
    if ( v5 )
    {
      v8 = 2;
      v4[2] = 2;
    }
    if ( v7 )
    {
      v8 |= 4u;
      v4[2] = v8;
    }
    if ( v6 )
      v4[2] = v8 | 8;
  }
  *a2 = v4;
  return a2;
}
