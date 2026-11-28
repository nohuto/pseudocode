/*
 * XREFs of McGenEventWrite @ 0x18004AD54
 * Callers:
 *     McTemplateU0 @ 0x18001A6AC (McTemplateU0.c)
 *     McTemplateU0zqqd @ 0x18004ADAC (McTemplateU0zqqd.c)
 *     McTemplateU0zQ4 @ 0x180051224 (McTemplateU0zQ4.c)
 *     McTemplateU0zqg @ 0x1800512C0 (McTemplateU0zqg.c)
 *     McTemplateU0zx @ 0x180080C4C (McTemplateU0zx.c)
 *     McTemplateU0zxxqqq @ 0x180080CF4 (McTemplateU0zxxqqq.c)
 *     McTemplateU0zq @ 0x1800957C4 (McTemplateU0zq.c)
 *     McTemplateU0zt @ 0x1800A1D90 (McTemplateU0zt.c)
 *     McTemplateU0zztx @ 0x1800DA768 (McTemplateU0zztx.c)
 *     McTemplateU0qqz @ 0x1800EA674 (McTemplateU0qqz.c)
 *     McTemplateU0zzq @ 0x1800EA700 (McTemplateU0zzq.c)
 *     McTemplateU0zzqq @ 0x1800EA7DC (McTemplateU0zzqq.c)
 *     McTemplateU0zzqqq @ 0x1800EA8C4 (McTemplateU0zzqqq.c)
 *     McTemplateU0qqqqzr3 @ 0x1801EBC30 (McTemplateU0qqqqzr3.c)
 *     McTemplateU0qqzr1qzr3qqqqpqqzr11 @ 0x1801EBCE8 (McTemplateU0qqzr1qzr3qqqqpqqzr11.c)
 *     McTemplateU0qqzr1qzr3qqqxqpqqqzr13q @ 0x1801EBE48 (McTemplateU0qqzr1qzr3qqqxqpqqqzr13q.c)
 *     McTemplateU0qqzr1qzr3qqxqpqqzr11q @ 0x1801EBFF8 (McTemplateU0qqzr1qzr3qqxqpqqzr11q.c)
 *     McTemplateU0zqqx @ 0x180213134 (McTemplateU0zqqx.c)
 *     McTemplateU0zqqxqqq @ 0x1802131FC (McTemplateU0zqqxqqq.c)
 *     McTemplateU0zqqxqqtqq @ 0x1802132F0 (McTemplateU0zqqxqqtqq.c)
 *     McTemplateU0zz @ 0x18021A300 (McTemplateU0zz.c)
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
