/*
 * XREFs of sub_180100274 @ 0x180100274
 * Callers:
 *     sub_180100240 @ 0x180100240 (sub_180100240.c)
 *     sub_18040B260 @ 0x18040B260 (sub_18040B260.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_18010053C @ 0x18010053C (sub_18010053C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180100274(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805A3108;
  *(_QWORD *)(a1 + 200) = off_180594BC0;
  *(_QWORD *)(a1 + 208) = off_180594B98;
  *(_QWORD *)(a1 + 224) = off_1805A30D0;
  *(_QWORD *)(a1 + 232) = off_1805A3098;
  sub_18010053C();
  v2 = *(_QWORD *)(a1 + 360);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 144) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 360) + 32LL))(*(_QWORD *)(a1 + 360), 0LL);
    sub_1800444F8((__int64 *)(a1 + 360));
  }
  sub_1800DE7B0((__int64 *)(a1 + 272));
  sub_1800444F8((__int64 *)(a1 + 296));
  sub_1800DE7B0((__int64 *)(a1 + 352));
  sub_1800DE7B0((__int64 *)(a1 + 288));
  if ( *(_DWORD *)(a1 + 336) )
  {
    v3 = *(_QWORD *)(a1 + 320);
    if ( v3 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
        v3,
        L"PreviewMetadataInner",
        0LL,
        1LL);
  }
  sub_180071A98((__int64 *)(a1 + 320));
  sub_1800DE7B0((__int64 *)(a1 + 240));
  sub_1800E8CF4((DirectUI::Element *)a1);
}
