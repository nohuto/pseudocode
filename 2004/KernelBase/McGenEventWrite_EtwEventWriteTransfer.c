/*
 * XREFs of McGenEventWrite_EtwEventWriteTransfer @ 0x1800F643C
 * Callers:
 *     McTemplateU0qj_EtwEventWriteTransfer @ 0x1800F64A0 (McTemplateU0qj_EtwEventWriteTransfer.c)
 *     McTemplateU0qjj_EtwEventWriteTransfer @ 0x1800F650C (McTemplateU0qjj_EtwEventWriteTransfer.c)
 *     McTemplateU0qjzq_EtwEventWriteTransfer @ 0x1800F658C (McTemplateU0qjzq_EtwEventWriteTransfer.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x1800F6650 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 *     McTemplateU0jj_EtwEventWriteTransfer @ 0x1800F6C18 (McTemplateU0jj_EtwEventWriteTransfer.c)
 *     McTemplateU0jq_EtwEventWriteTransfer @ 0x1800F6DB4 (McTemplateU0jq_EtwEventWriteTransfer.c)
 *     McTemplateU0jqq_EtwEventWriteTransfer @ 0x1800F6E28 (McTemplateU0jqq_EtwEventWriteTransfer.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x1800F6EA4 (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0jx_EtwEventWriteTransfer @ 0x1800F6F68 (McTemplateU0jx_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1800F6FDC (McTemplateU0q_EtwEventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EtwEventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_18028A148;
  v6 = 0;
  if ( qword_18028A148 )
  {
    *(_QWORD *)UserData = qword_18028A148;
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
