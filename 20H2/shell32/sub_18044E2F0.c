/*
 * XREFs of sub_18044E2F0 @ 0x18044E2F0
 * Callers:
 *     sub_18044DF94 @ 0x18044DF94 (sub_18044DF94.c)
 *     sub_18044E1F0 @ 0x18044E1F0 (sub_18044E1F0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_18044FA34 @ 0x18044FA34 (sub_18044FA34.c)
 *     sub_1804512E8 @ 0x1804512E8 (sub_1804512E8.c)
 */

__int64 __fastcall sub_18044E2F0(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  sub_1804512E8(a1, 0LL);
  ConnectToConnectionPoint(
    (IUnknown *)(a1 + 8),
    &stru_180602DE8,
    0,
    *(IUnknown **)(a1 + 1872),
    (DWORD *)(a1 + 1860),
    0LL);
  sub_18044FA34(a1);
  v2 = *(_QWORD *)(a1 + 1896);
  if ( v2 && *(_DWORD *)(a1 + 92) )
    SHCORE_140(v2, &guidService, 0LL);
  sub_1800444F8((__int64 *)(a1 + 1896));
  v3 = *(void **)(a1 + 1904);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    *(_QWORD *)(a1 + 1904) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 1888));
  *(_QWORD *)(a1 + 1888) = 0LL;
  return 0LL;
}
