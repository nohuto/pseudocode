/*
 * XREFs of sub_18022C580 @ 0x18022C580
 * Callers:
 *     sub_18022C7EC @ 0x18022C7EC (sub_18022C7EC.c)
 * Callees:
 *     <none>
 */

int *sub_18022C580()
{
  int *result; // rax
  __int64 v1; // rax

  result = (int *)Global_WindowsStorage_iUseLinkPrefix();
  if ( *result >= 0 )
  {
    v1 = Global_WindowsStorage_iUseLinkPrefix();
    return (int *)SKSetValueW(1LL, 0LL, L"link", 3LL, v1, 4);
  }
  return result;
}
