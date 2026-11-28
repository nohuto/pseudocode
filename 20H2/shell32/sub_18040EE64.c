/*
 * XREFs of sub_18040EE64 @ 0x18040EE64
 * Callers:
 *     sub_18040F000 @ 0x18040F000 (sub_18040F000.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18040EE64(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805C58C0;
  sub_1800DE7B0((__int64 *)(a1 + 80));
  sub_1800444F8((__int64 *)(a1 + 96));
  sub_1800DE7B0((__int64 *)(a1 + 160));
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  CoTaskMemFree(*(LPVOID *)(a1 + 128));
  CoTaskMemFree(*(LPVOID *)(a1 + 144));
  if ( !*(_BYTE *)(a1 + 112) )
  {
    v2 = *(_QWORD *)(a1 + 104);
    if ( v2 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v2 + 24LL))(
        v2,
        L"PreviewTitleAreaWorkItem",
        0LL,
        1LL);
  }
  sub_180071A98((__int64 *)(a1 + 104));
  sub_18001DEC0((__int64 *)(a1 + 72));
  sub_18001DEC0((__int64 *)(a1 + 64));
  *(_QWORD *)a1 = &off_18059FDC0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
