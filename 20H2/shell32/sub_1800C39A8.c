/*
 * XREFs of sub_1800C39A8 @ 0x1800C39A8
 * Callers:
 *     sub_1800C3950 @ 0x1800C3950 (sub_1800C3950.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800C39A8(__int64 a1)
{
  __int64 v2; // rax
  __int64 *v3; // rdx
  HWND v4; // rcx

  v2 = SHCORE_188(sub_18004B170, 0LL, 0LL, 0LL, 0LL, a1);
  v3 = *(__int64 **)(a1 + 32);
  *(_QWORD *)(a1 + 24) = v2;
  *v3 = v2;
  v4 = *(HWND *)(a1 + 24);
  if ( v4 )
  {
    ChangeWindowMessageFilterEx(v4, 0x401u, 1u, 0LL);
    ChangeWindowMessageFilterEx(*(HWND *)(a1 + 24), 0x402u, 1u, 0LL);
    ChangeWindowMessageFilterEx(*(HWND *)(a1 + 24), 0x403u, 1u, 0LL);
    ChangeWindowMessageFilterEx(*(HWND *)(a1 + 24), 0x406u, 1u, 0LL);
    LODWORD(v2) = ChangeWindowMessageFilterEx(*(HWND *)(a1 + 24), 0, 1u, 0LL);
  }
  return v2;
}
