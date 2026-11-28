/*
 * XREFs of sub_1804E9668 @ 0x1804E9668
 * Callers:
 *     sub_1804E8F70 @ 0x1804E8F70 (sub_1804E8F70.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E9668(__int64 a1, LPVOID *ppv)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&stru_18064FD78, 0LL, 1u, &stru_18064A898, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)*ppv + 24LL))(
                 *ppv,
                 500LL,
                 1LL,
                 -2147483647LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper\\MRU",
                 0LL);
    if ( Instance < 0 )
      sub_1800444F8((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
