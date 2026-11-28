/*
 * XREFs of sub_18038FC24 @ 0x18038FC24
 * Callers:
 *     sub_1803944A0 @ 0x1803944A0 (sub_1803944A0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

int __fastcall sub_18038FC24(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805BEED8;
  *(_QWORD *)(a1 + 8) = off_1805BEF90;
  *(_QWORD *)(a1 + 16) = off_1805BEF70;
  *(_QWORD *)(a1 + 24) = off_1805BEF40;
  *(_QWORD *)(a1 + 32) = off_1805BEF18;
  CoTaskMemFree(*(LPVOID *)(a1 + 1104));
  LocalFree(*(HLOCAL *)(a1 + 1112));
  CoTaskMemFree(*(LPVOID *)(a1 + 1120));
  CoTaskMemFree(*(LPVOID *)(a1 + 1128));
  result = sub_1800444F8((__int64 *)(a1 + 1136));
  v3 = *(void **)(a1 + 1144);
  if ( v3 )
    return CloseHandle(v3);
  return result;
}
