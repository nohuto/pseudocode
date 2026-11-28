/*
 * XREFs of ?LoadUseLinkPrefixCount@@YAXXZ @ 0x18022B294
 * Callers:
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x18022BA4C (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void LoadUseLinkPrefixCount(void)
{
  __int64 v0; // rax
  int v1; // [rsp+30h] [rbp-18h] BYREF

  if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() < 0 )
  {
    v1 = 4;
    v0 = Global_WindowsStorage_iUseLinkPrefix();
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD, const wchar_t *, _QWORD, __int64, int *))SKGetValueW)(
                1LL,
                0LL,
                L"link",
                0LL,
                v0,
                &v1) < 0
      || *(int *)Global_WindowsStorage_iUseLinkPrefix() < 0 )
    {
      *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() = 20;
    }
  }
}
