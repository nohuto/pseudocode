/*
 * XREFs of McGenEventWrite @ 0x18002322C
 * Callers:
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     McTemplateU0qdddddddd @ 0x180022C84 (McTemplateU0qdddddddd.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     McTemplateU0qpqq @ 0x18008D5A8 (McTemplateU0qpqq.c)
 *     McTemplateU0zqj @ 0x18012996C (McTemplateU0zqj.c)
 *     McTemplateU0zqjq @ 0x180129A20 (McTemplateU0zqjq.c)
 *     McTemplateU0zq @ 0x180148520 (McTemplateU0zq.c)
 *     McTemplateU0qzzzz @ 0x180178BD4 (McTemplateU0qzzzz.c)
 *     McTemplateU0zz @ 0x180178D2C (McTemplateU0zz.c)
 *     McTemplateU0qz @ 0x1801B3090 (McTemplateU0qz.c)
 *     McTemplateU0qzq @ 0x1801B3130 (McTemplateU0qzq.c)
 *     McTemplateU0qzqq @ 0x1801B31E4 (McTemplateU0qzqq.c)
 *     McTemplateU0qzqqz @ 0x1801B32AC (McTemplateU0qzqqz.c)
 *     McTemplateU0qzqqzzq @ 0x1801B33B8 (McTemplateU0qzqqzzq.c)
 *     McTemplateU0qzqz @ 0x1801B34B4 (McTemplateU0qzqz.c)
 *     McTemplateU0qzqzz @ 0x1801B35B0 (McTemplateU0qzqzz.c)
 *     McTemplateU0qzqzzq @ 0x1801B36E0 (McTemplateU0qzqzzq.c)
 *     McTemplateU0qzt @ 0x1801B37CC (McTemplateU0qzt.c)
 *     McTemplateU0qzz @ 0x1801B3878 (McTemplateU0qzz.c)
 *     McTemplateU0qzzq @ 0x1801B3960 (McTemplateU0qzzq.c)
 *     McTemplateU0qzzqzzq @ 0x1801B3A50 (McTemplateU0qzzqzzq.c)
 *     McTemplateU0qzztz @ 0x1801B3B70 (McTemplateU0qzztz.c)
 *     McTemplateU0qzzz @ 0x1801B3C94 (McTemplateU0qzzz.c)
 *     McTemplateU0zzq @ 0x1801B3DB4 (McTemplateU0zzq.c)
 *     McTemplateU0qqxz @ 0x1801C41D0 (McTemplateU0qqxz.c)
 *     McTemplateU0zxqzz @ 0x1801C89F8 (McTemplateU0zxqzz.c)
 *     McTemplateU0zzz @ 0x1801C8B2C (McTemplateU0zzz.c)
 *     McTemplateU0qq @ 0x1801CC450 (McTemplateU0qq.c)
 *     McTemplateU0qt @ 0x1802743D8 (McTemplateU0qt.c)
 *     McTemplateU0dpdddd @ 0x18029CEF4 (McTemplateU0dpdddd.c)
 *     McTemplateU0pdddd @ 0x18029CFB0 (McTemplateU0pdddd.c)
 *     McTemplateU0jqq @ 0x1802C3C84 (McTemplateU0jqq.c)
 *     McTemplateU0jz @ 0x1802C3CFC (McTemplateU0jz.c)
 *     McTemplateU0jzz @ 0x1802C3D98 (McTemplateU0jzz.c)
 *     McTemplateU0t @ 0x18031F850 (McTemplateU0t.c)
 *     McTemplateU0tt @ 0x18031F8B8 (McTemplateU0tt.c)
 *     McTemplateU0dxxxzz @ 0x18044A714 (McTemplateU0dxxxzz.c)
 *     McTemplateU0zqqzz @ 0x180452D08 (McTemplateU0zqqzz.c)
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
