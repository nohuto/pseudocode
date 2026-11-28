/*
 * XREFs of sub_18010D3E0 @ 0x18010D3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 */

BOOL __fastcall sub_18010D3E0(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 248);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D7D0, 0LL);
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
  result = DestroyWindow(*(HWND *)(a1 + 264));
  *(_QWORD *)(a1 + 264) = 0LL;
  return result;
}
