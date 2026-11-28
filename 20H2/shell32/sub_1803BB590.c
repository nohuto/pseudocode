/*
 * XREFs of sub_1803BB590 @ 0x1803BB590
 * Callers:
 *     sub_1803BAE78 @ 0x1803BAE78 (sub_1803BAE78.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BB590(__int64 a1)
{
  HKEY v2; // rcx
  __int64 v3; // rax
  OLECHAR *v4; // rcx
  OLECHAR *v5; // rcx

  sub_1800DE7B0((__int64 *)(a1 + 40));
  sub_1800DE7B0((__int64 *)(a1 + 48));
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  v2 = *(HKEY *)(a1 + 96);
  if ( v2 )
    RegCloseKey(v2);
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = 0LL;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 16LL))(*(_QWORD *)(a1 + 88));
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  SysFreeString(*(BSTR *)(a1 + 64));
  v4 = *(OLECHAR **)(a1 + 72);
  *(_QWORD *)(a1 + 64) = 0LL;
  SysFreeString(v4);
  v5 = *(OLECHAR **)(a1 + 80);
  *(_QWORD *)(a1 + 72) = 0LL;
  SysFreeString(v5);
  *(_QWORD *)(a1 + 80) = 0LL;
  return 0LL;
}
