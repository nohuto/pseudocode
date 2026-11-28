/*
 * XREFs of sub_180424878 @ 0x180424878
 * Callers:
 *     sub_180424A20 @ 0x180424A20 (sub_180424A20.c)
 * Callees:
 *     sub_18042493C @ 0x18042493C (sub_18042493C.c)
 *     sub_180425840 @ 0x180425840 (sub_180425840.c)
 */

void __fastcall sub_180424878(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax

  *(_QWORD *)a1 = &off_1805C71C0;
  v2 = a1 + 256;
  *(_QWORD *)(a1 + 256) = off_1805C7128;
  *(_QWORD *)(a1 + 264) = off_1805C75C0;
  *(_QWORD *)(a1 + 272) = off_1805C7588;
  *(_QWORD *)(a1 + 280) = &off_1805C7578;
  v3 = *(_QWORD *)(a1 + 728);
  if ( v3 )
  {
    *(_DWORD *)(v3 + 4) = 1;
    sub_180425840(*(LPVOID *)(a1 + 728));
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 736));
  CoTaskMemFree(*(LPVOID *)(a1 + 744));
  sub_18042493C(v2);
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)a1);
}
