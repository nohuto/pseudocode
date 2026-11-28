/*
 * XREFs of sub_1803C8150 @ 0x1803C8150
 * Callers:
 *     sub_1803C7808 @ 0x1803C7808 (sub_1803C7808.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_1803C8150(HLOCAL hMem)
{
  sub_1800444F8((__int64 *)hMem + 2);
  DeleteObject(*((HGDIOBJ *)hMem + 3));
  CoTaskMemFree(*((LPVOID *)hMem + 5));
  CoTaskMemFree(*((LPVOID *)hMem + 6));
  LocalFree(hMem);
  return 1LL;
}
