/*
 * XREFs of McGenEventWriteUM @ 0x180041AE8
 * Callers:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0zqj @ 0x1800B1D58 (McTemplateU0zqj.c)
 *     McTemplateU0zqjq @ 0x1800B1DFC (McTemplateU0zqjq.c)
 *     McTemplateU0zq @ 0x1800CFCD0 (McTemplateU0zq.c)
 *     McTemplateU0qzzzz @ 0x180102C5C (McTemplateU0qzzzz.c)
 *     McTemplateU0zz @ 0x180102DA8 (McTemplateU0zz.c)
 *     McTemplateU0qz @ 0x180142E7C (McTemplateU0qz.c)
 *     McTemplateU0qzq @ 0x180142F10 (McTemplateU0qzq.c)
 *     McTemplateU0qzqq @ 0x180142FB0 (McTemplateU0qzqq.c)
 *     McTemplateU0qzqqz @ 0x18014306C (McTemplateU0qzqqz.c)
 *     McTemplateU0qzqqzzq @ 0x18014316C (McTemplateU0qzqqzzq.c)
 *     McTemplateU0qzqz @ 0x18014325C (McTemplateU0qzqz.c)
 *     McTemplateU0qzqzz @ 0x180143348 (McTemplateU0qzqzz.c)
 *     McTemplateU0qzqzzq @ 0x18014346C (McTemplateU0qzqzzq.c)
 *     McTemplateU0qzt @ 0x18014354C (McTemplateU0qzt.c)
 *     McTemplateU0qzz @ 0x1801435E8 (McTemplateU0qzz.c)
 *     McTemplateU0qzzq @ 0x1801436C0 (McTemplateU0qzzq.c)
 *     McTemplateU0qzzqzzq @ 0x1801437A0 (McTemplateU0qzzqzzq.c)
 *     McTemplateU0qzztz @ 0x1801438B8 (McTemplateU0qzztz.c)
 *     McTemplateU0qzzz @ 0x1801439D0 (McTemplateU0qzzz.c)
 *     McTemplateU0zzq @ 0x180143AE4 (McTemplateU0zzq.c)
 *     McTemplateU0qqxz @ 0x1801521F0 (McTemplateU0qqxz.c)
 *     McTemplateU0zxqzz @ 0x180156778 (McTemplateU0zxqzz.c)
 *     McTemplateU0zzz @ 0x1801568A0 (McTemplateU0zzz.c)
 *     McTemplateU0qq @ 0x18015A11C (McTemplateU0qq.c)
 *     McTemplateU0qt @ 0x1801E3718 (McTemplateU0qt.c)
 *     McTemplateU0dpdddd @ 0x18020FDB8 (McTemplateU0dpdddd.c)
 *     McTemplateU0pdddd @ 0x18020FE68 (McTemplateU0pdddd.c)
 *     McTemplateU0zqqzdd @ 0x18021B4C8 (McTemplateU0zqqzdd.c)
 *     McTemplateU0qdddddddd @ 0x1802326C4 (McTemplateU0qdddddddd.c)
 *     McTemplateU0jqq @ 0x18023A10C (McTemplateU0jqq.c)
 *     McTemplateU0jz @ 0x18023A174 (McTemplateU0jz.c)
 *     McTemplateU0jzz @ 0x18023A204 (McTemplateU0jzz.c)
 *     McTemplateU0qpqq @ 0x180251C5C (McTemplateU0qpqq.c)
 *     McTemplateU0t @ 0x180298E90 (McTemplateU0t.c)
 *     McTemplateU0tt @ 0x180298EF0 (McTemplateU0tt.c)
 *     McTemplateU0dxxxzz @ 0x1803E5F80 (McTemplateU0dxxxzz.c)
 *     McTemplateU0zqqzz @ 0x1803EDCB0 (McTemplateU0zqqzz.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWriteUM(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, ULONG a3, _EVENT_DATA_DESCRIPTOR *a4)
{
  unsigned __int16 *v4; // r11
  char v5; // bl
  _EVENT_DATA_DESCRIPTOR *v6; // r10
  EVENT_DESCRIPTOR v8; // xmm0
  EVENT_DESCRIPTOR v9; // [rsp+20h] [rbp-18h] BYREF

  v4 = (unsigned __int16 *)a1[1];
  v5 = 0;
  v6 = a4;
  if ( v4 )
  {
    *(_QWORD *)a4 = v4;
    *((_DWORD *)a4 + 2) = *v4;
    *((_DWORD *)a4 + 3) = 2;
  }
  else
  {
    --a3;
    v5 = 12;
    v6 = (_EVENT_DATA_DESCRIPTOR *)(((unsigned __int64)a4 + 16) & -(__int64)(a3 != 0));
  }
  if ( a2->Channel == v5 )
  {
    v8 = *a2;
    a2 = &v9;
    v9 = v8;
    v9.Channel = v4 != 0LL ? 0xC : 0;
  }
  return EventWrite(*a1, a2, a3, v6);
}
