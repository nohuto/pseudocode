/*
 * XREFs of McGenEventWrite @ 0x1800EB8AC
 * Callers:
 *     McTemplateU0qj @ 0x1800EB90C (McTemplateU0qj.c)
 *     McTemplateU0qjj @ 0x1800EB978 (McTemplateU0qjj.c)
 *     McTemplateU0qjzq @ 0x1800EB9F8 (McTemplateU0qjzq.c)
 *     McTemplateU0qjzqq @ 0x1800EBABC (McTemplateU0qjzqq.c)
 *     McTemplateU0jj @ 0x1800EC540 (McTemplateU0jj.c)
 *     McTemplateU0jq @ 0x1800EC6DC (McTemplateU0jq.c)
 *     McTemplateU0jqq @ 0x1800EC750 (McTemplateU0jqq.c)
 *     McTemplateU0jqzq @ 0x1800EC7C8 (McTemplateU0jqzq.c)
 *     McTemplateU0jx @ 0x1800EC88C (McTemplateU0jx.c)
 *     McTemplateU0q @ 0x1800EC900 (McTemplateU0q.c)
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

  v5 = (unsigned __int16 *)qword_18026A148;
  v6 = 0;
  if ( qword_18026A148 )
  {
    *(_QWORD *)UserData = qword_18026A148;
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
