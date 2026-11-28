/*
 * XREFs of sub_1803A70DC @ 0x1803A70DC
 * Callers:
 *     sub_1803A9D50 @ 0x1803A9D50 (sub_1803A9D50.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803A576C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 *     sub_1803A5D70 @ 0x1803A5D70 (sub_1803A5D70.c)
 *     sub_1803A6D04 @ 0x1803A6D04 (sub_1803A6D04.c)
 *     sub_1803A9CC0 @ 0x1803A9CC0 (sub_1803A9CC0.c)
 */

LRESULT __fastcall sub_1803A70DC(__int64 a1)
{
  LRESULT v2; // rax
  __int64 v3; // rcx
  unsigned int i; // edi
  PCWSTR StringRawBuffer; // rax
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  HSTRING string; // [rsp+28h] [rbp-20h] BYREF

  v2 = SendMessageW(*(HWND *)(a1 + 32), 0x1109u, 0LL, 0LL);
  if ( v2 )
    sub_18001B2F0(v2);
  UnDecorator::getTemplateNonTypeArgument(a1);
  v3 = *(_QWORD *)(a1 + 48);
  v7 = 0;
  if ( (int)sub_1803A9CC0(v3, &v7) >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      if ( (int)sub_1803A5D70(*(_QWORD *)(a1 + 48), i, &string) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        sub_1803A6D04(a1, (__int64)StringRawBuffer);
      }
    }
  }
  return SendMessageW(*(HWND *)(a1 + 32), 0x1109u, 0LL, *(_QWORD *)(a1 + 56));
}
