/*
 * XREFs of sub_180217A00 @ 0x180217A00
 * Callers:
 *     sub_1802175A8 @ 0x1802175A8 (sub_1802175A8.c)
 * Callees:
 *     sub_180213B28 @ 0x180213B28 (sub_180213B28.c)
 *     sub_180214B98 @ 0x180214B98 (sub_180214B98.c)
 *     sub_180214D38 @ 0x180214D38 (sub_180214D38.c)
 */

__int64 __fastcall sub_180217A00(char *pData)
{
  int v1; // ebx
  HANDLE *v3; // rsi

  v1 = 0;
  if ( !*((_QWORD *)pData + 9) )
  {
    v1 = sub_180214D38((__int64)pData, (_QWORD *)pData + 9);
    if ( v1 < 0 )
      goto LABEL_16;
  }
  if ( !*((_QWORD *)pData + 10) )
    v1 = sub_180214D38((__int64)pData, (_QWORD *)pData + 10);
  if ( v1 < 0 )
    goto LABEL_16;
  if ( !*((_QWORD *)pData + 8) )
    v1 = sub_180214D38((__int64)pData, (_QWORD *)pData + 8);
  if ( v1 < 0 )
    goto LABEL_16;
  _InterlockedIncrement((volatile signed __int32 *)pData);
  v3 = (HANDLE *)(pData + 88);
  if ( !SHCreateThreadWithHandle(sub_180217C70, pData, 0x10u, 0LL, (HANDLE *)pData + 11) )
  {
    sub_180213B28((volatile signed __int32 *)pData);
LABEL_12:
    v1 = -2147467259;
LABEL_16:
    sub_180214B98(pData);
    return (unsigned int)v1;
  }
  if ( WaitForSingleObject(*((HANDLE *)pData + 8), 0xFFFFFFFF) )
    goto LABEL_12;
  v1 = *((_DWORD *)pData + 26);
  if ( v1 < 0 )
  {
    CloseHandle(*v3);
    *v3 = 0LL;
    goto LABEL_16;
  }
  return (unsigned int)v1;
}
