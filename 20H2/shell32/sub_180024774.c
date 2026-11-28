/*
 * XREFs of sub_180024774 @ 0x180024774
 * Callers:
 *     sub_18002468C @ 0x18002468C (sub_18002468C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180024774(__int64 a1)
{
  DirectUI::HWNDHost::HWNDHost((DirectUI::HWNDHost *)a1);
  *(_QWORD *)a1 = &off_180598BA0;
  *(_DWORD *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  return a1;
}
