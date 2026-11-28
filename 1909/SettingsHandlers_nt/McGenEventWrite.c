/*
 * XREFs of McGenEventWrite @ 0x180048870
 * Callers:
 *     McTemplateU0 @ 0x1800488D0 (McTemplateU0.c)
 *     McTemplateU0sqq @ 0x180064CE0 (McTemplateU0sqq.c)
 *     McTemplateU0d @ 0x18006CAE4 (McTemplateU0d.c)
 *     McTemplateU0qq @ 0x18006CB48 (McTemplateU0qq.c)
 *     McTemplateU0z @ 0x180093D74 (McTemplateU0z.c)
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
