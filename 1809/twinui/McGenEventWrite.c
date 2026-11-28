/*
 * XREFs of McGenEventWrite @ 0x18002FB8C
 * Callers:
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     McTemplateU0qdddddddd @ 0x18002F0FC (McTemplateU0qdddddddd.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     McTemplateU0qpqq @ 0x1800939E8 (McTemplateU0qpqq.c)
 *     McTemplateU0zqj @ 0x1801079DC (McTemplateU0zqj.c)
 *     McTemplateU0zqjq @ 0x180107A90 (McTemplateU0zqjq.c)
 *     McTemplateU0zq @ 0x1801270F0 (McTemplateU0zq.c)
 *     McTemplateU0qzzzz @ 0x18015E060 (McTemplateU0qzzzz.c)
 *     McTemplateU0zz @ 0x18015E1B8 (McTemplateU0zz.c)
 *     McTemplateU0qz @ 0x1801957F0 (McTemplateU0qz.c)
 *     McTemplateU0qzq @ 0x180195890 (McTemplateU0qzq.c)
 *     McTemplateU0qzqq @ 0x180195944 (McTemplateU0qzqq.c)
 *     McTemplateU0qzqqz @ 0x180195A0C (McTemplateU0qzqqz.c)
 *     McTemplateU0qzqqzzq @ 0x180195B18 (McTemplateU0qzqqzzq.c)
 *     McTemplateU0qzqz @ 0x180195C14 (McTemplateU0qzqz.c)
 *     McTemplateU0qzqzz @ 0x180195D10 (McTemplateU0qzqzz.c)
 *     McTemplateU0qzqzzq @ 0x180195E40 (McTemplateU0qzqzzq.c)
 *     McTemplateU0qzt @ 0x180195F2C (McTemplateU0qzt.c)
 *     McTemplateU0qzz @ 0x180195FD8 (McTemplateU0qzz.c)
 *     McTemplateU0qzzq @ 0x1801960C0 (McTemplateU0qzzq.c)
 *     McTemplateU0qzzqzzq @ 0x1801961B0 (McTemplateU0qzzqzzq.c)
 *     McTemplateU0qzztz @ 0x1801962D0 (McTemplateU0qzztz.c)
 *     McTemplateU0qzzz @ 0x1801963F4 (McTemplateU0qzzz.c)
 *     McTemplateU0zzq @ 0x180196514 (McTemplateU0zzq.c)
 *     McTemplateU0qqxz @ 0x1801A6684 (McTemplateU0qqxz.c)
 *     McTemplateU0zxqzz @ 0x1801AA6F8 (McTemplateU0zxqzz.c)
 *     McTemplateU0zzz @ 0x1801AA82C (McTemplateU0zzz.c)
 *     McTemplateU0qq @ 0x1801AE1BC (McTemplateU0qq.c)
 *     McTemplateU0qt @ 0x180258D68 (McTemplateU0qt.c)
 *     McTemplateU0dpdddd @ 0x180280014 (McTemplateU0dpdddd.c)
 *     McTemplateU0pdddd @ 0x1802800D0 (McTemplateU0pdddd.c)
 *     McTemplateU0zqqzdd @ 0x18028A67C (McTemplateU0zqqzdd.c)
 *     McTemplateU0jqq @ 0x1802A87E4 (McTemplateU0jqq.c)
 *     McTemplateU0jz @ 0x1802A885C (McTemplateU0jz.c)
 *     McTemplateU0jzz @ 0x1802A88F8 (McTemplateU0jzz.c)
 *     McTemplateU0t @ 0x18030038C (McTemplateU0t.c)
 *     McTemplateU0tt @ 0x1803003F4 (McTemplateU0tt.c)
 *     McTemplateU0dxxxzz @ 0x180430BE4 (McTemplateU0dxxxzz.c)
 *     McTemplateU0zqqzz @ 0x180439210 (McTemplateU0zqqzz.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    *(_QWORD *)UserData = v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
