/*
 * XREFs of ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x1802118D8
 * Callers:
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802105C0 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802114B0 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x1802116F8 (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocHandler::s_GetPromptCountAndKey(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned int *a3,
        HKEY *a4,
        unsigned __int16 *a5)
{
  int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS DWORD; // eax
  unsigned int v10; // ecx
  bool v11; // sf
  HKEY v12; // rax
  HKEY phkResult; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-40h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  v7 = StringCchPrintfW(a5, 260LL, L"%s_%s", a1, a2);
  if ( v7 >= 0 )
  {
    v8 = RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
           0,
           0LL,
           0,
           3u,
           0LL,
           &phkResult,
           0LL);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
    {
      DWORD = SHRegGetDWORD(phkResult, 0LL, a5, &v15);
      v10 = v15;
      v11 = DWORD < 0;
      v12 = phkResult;
      if ( v11 )
        v10 = 1;
      *a3 = v10;
      *a4 = v12;
    }
  }
  return (unsigned int)v7;
}
