/*
 * XREFs of sub_180413A58 @ 0x180413A58
 * Callers:
 *     sub_180413DC0 @ 0x180413DC0 (sub_180413DC0.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800F4550 @ 0x1800F4550 (sub_1800F4550.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180387D9C @ 0x180387D9C (sub_180387D9C.c)
 *     sub_180387DC0 @ 0x180387DC0 (sub_180387DC0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180413A58(__int64 a1)
{
  struct DirectUI::IElementListener *v2; // rdx
  DirectUI::Element *v3; // rcx
  __int64 v4; // rcx
  DirectUI::DUIXmlParser *v5; // rcx
  DirectUI::DUIXmlParser *v6; // rcx
  __int64 v7; // rcx
  LPVOID *v8; // rcx

  *(_QWORD *)a1 = &off_18059F510;
  *(_QWORD *)(a1 + 200) = off_18059F4F8;
  *(_QWORD *)(a1 + 208) = off_18059F4D0;
  *(_QWORD *)(a1 + 224) = off_18059F498;
  *(_QWORD *)(a1 + 256) = off_18059F478;
  v2 = (struct DirectUI::IElementListener *)(a1 + 264);
  *(_QWORD *)(a1 + 264) = &off_18059F448;
  v3 = *(DirectUI::Element **)(a1 + 416);
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, v2);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  DestroyWindow(*(HWND *)(a1 + 392));
  v4 = *(_QWORD *)(a1 + 304);
  *(_QWORD *)(a1 + 304) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *(DirectUI::DUIXmlParser **)(a1 + 312);
  if ( v5 )
  {
    DirectUI::DUIXmlParser::Destroy(v5);
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  v6 = *(DirectUI::DUIXmlParser **)(a1 + 320);
  if ( v6 )
  {
    DirectUI::DUIXmlParser::Destroy(v6);
    *(_QWORD *)(a1 + 320) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 408));
  *(_QWORD *)(a1 + 328) = 0LL;
  DestroyIcon(*(HICON *)(a1 + 336));
  *(_QWORD *)(a1 + 336) = 0LL;
  DestroyIcon(*(HICON *)(a1 + 344));
  *(_QWORD *)(a1 + 344) = 0LL;
  sub_1800A6FD0((volatile __int64 *)(a1 + 360), 0LL);
  sub_180387D9C((__int64 *)(a1 + 272));
  v7 = *(_QWORD *)(a1 + 280);
  *(_QWORD *)(a1 + 280) = 0LL;
  if ( v7 )
    sub_1800F4550(v7);
  sub_180387DC0((volatile signed __int32 **)(a1 + 288));
  v8 = *(LPVOID **)(a1 + 432);
  if ( v8 )
  {
    sub_180069B90(v8);
    *(_QWORD *)(a1 + 432) = 0LL;
  }
  sub_1800B14A0(a1 + 440);
  sub_1800E2310((__int64 *)(a1 + 376));
  CoTaskMemFree(*(LPVOID *)(a1 + 368));
  sub_1800E8CF4((DirectUI::Element *)a1);
}
