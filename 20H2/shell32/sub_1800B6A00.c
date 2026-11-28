/*
 * XREFs of sub_1800B6A00 @ 0x1800B6A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025AC0 @ 0x180025AC0 (sub_180025AC0.c)
 */

bool __fastcall sub_1800B6A00(DirectUI::HWNDHost *a1, unsigned int a2, unsigned __int64 a3, __int64 a4, __int64 *a5)
{
  if ( a2 == 78 && *(_DWORD *)(a4 + 16) == -7 )
    sub_180025AC0(a1);
  return DirectUI::HWNDHost::OnMessage(a1, a2, a3, a4, a5);
}
