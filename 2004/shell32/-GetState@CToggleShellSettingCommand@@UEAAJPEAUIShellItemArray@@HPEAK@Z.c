/*
 * XREFs of ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802FE8A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x180082860 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z @ 0x1802FF574 (-_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z.c)
 */

__int64 __fastcall CToggleShellSettingCommand::GetState(
        CToggleShellSettingCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  DWORD v4; // edx
  SHELLSTATEW v8; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0;
  v4 = *((_DWORD *)this + 16);
  memset(&v8, 0, sizeof(v8));
  SHGetSetSettings(&v8, v4, 0);
  if ( (unsigned int)CToggleShellSettingCommand::_GetSpecifiedField(
                       (CToggleShellSettingCommand *)((char *)this - 16),
                       &v8) )
    *a4 |= 8u;
  return 0LL;
}
