/*
 * XREFs of sub_18036604C @ 0x18036604C
 * Callers:
 *     sub_18035F850 @ 0x18035F850 (sub_18035F850.c)
 *     sub_180362D78 @ 0x180362D78 (sub_180362D78.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1803630B8 @ 0x1803630B8 (sub_1803630B8.c)
 */

void __fastcall sub_18036604C(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx

  v2 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1;
  if ( v2 )
    sub_1803630B8(v2, 0LL);
  sub_1800444F8((__int64 *)a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(IID *)(a1 + 8) = stru_180602260;
}
