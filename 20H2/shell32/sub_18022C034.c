/*
 * XREFs of sub_18022C034 @ 0x18022C034
 * Callers:
 *     sub_18022C7EC @ 0x18022C7EC (sub_18022C7EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int *sub_18022C034()
{
  int *result; // rax
  __int64 v1; // rax
  int v2; // [rsp+30h] [rbp-18h] BYREF

  result = (int *)Global_WindowsStorage_iUseLinkPrefix();
  if ( *result < 0 )
  {
    v2 = 4;
    v1 = Global_WindowsStorage_iUseLinkPrefix();
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD, const wchar_t *, _QWORD, __int64, int *))SKGetValueW)(
                1LL,
                0LL,
                L"link",
                0LL,
                v1,
                &v2) < 0
      || (result = (int *)Global_WindowsStorage_iUseLinkPrefix(), *result < 0) )
    {
      result = (int *)Global_WindowsStorage_iUseLinkPrefix();
      *result = 20;
    }
  }
  return result;
}
