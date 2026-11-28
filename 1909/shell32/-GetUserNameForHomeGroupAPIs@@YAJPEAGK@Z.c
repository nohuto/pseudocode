/*
 * XREFs of ?GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z @ 0x18052ED24
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1800511E4 (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x18052EC28 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     SHParseUserName @ 0x18052CF74 (SHParseUserName.c)
 */

signed int __fastcall GetUserNameForHomeGroupAPIs(char *a1)
{
  __int64 v2; // r8
  signed int result; // eax
  ULONG nSize[4]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR NameBuffer[264]; // [rsp+40h] [rbp-428h] BYREF
  unsigned __int16 v6[256]; // [rsp+250h] [rbp-218h] BYREF

  nSize[0] = 257;
  *(_WORD *)a1 = 0;
  if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
    return SHParseUserName(NameBuffer, (char *)v6, v2, a1);
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    return SHParseUserName(NameBuffer, (char *)v6, v2, a1);
  return result;
}
