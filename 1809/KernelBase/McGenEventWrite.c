/*
 * XREFs of McGenEventWrite @ 0x1800EDF9C
 * Callers:
 *     McTemplateU0qj @ 0x1800EDFFC (McTemplateU0qj.c)
 *     McTemplateU0qjj @ 0x1800EE068 (McTemplateU0qjj.c)
 *     McTemplateU0qjzq @ 0x1800EE0E8 (McTemplateU0qjzq.c)
 *     McTemplateU0qjzqq @ 0x1800EE1AC (McTemplateU0qjzqq.c)
 *     McTemplateU0jj @ 0x1800EEC20 (McTemplateU0jj.c)
 *     McTemplateU0jq @ 0x1800EEDBC (McTemplateU0jq.c)
 *     McTemplateU0jqq @ 0x1800EEE30 (McTemplateU0jqq.c)
 *     McTemplateU0jqzq @ 0x1800EEEA8 (McTemplateU0jqzq.c)
 *     McTemplateU0jx @ 0x1800EEF6C (McTemplateU0jx.c)
 *     McTemplateU0q @ 0x1800EEFE0 (McTemplateU0q.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_180265148;
  v6 = 0;
  if ( qword_180265148 )
  {
    *(_QWORD *)UserData = qword_180265148;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v7 = 0;
  }
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = v6;
  return EtwEventWriteTransfer(PCW_EVENT_PROVIDER_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
