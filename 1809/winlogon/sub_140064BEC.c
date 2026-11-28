/*
 * XREFs of sub_140064BEC @ 0x140064BEC
 * Callers:
 *     sub_140064C50 @ 0x140064C50 (sub_140064C50.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_140064BEC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // rdx
  int v6; // eax
  int v7; // edx

  v5 = (unsigned __int16 *)qword_1400A5668;
  v6 = 0;
  if ( qword_1400A5668 )
  {
    *(_QWORD *)UserData = qword_1400A5668;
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
  return EtwEventWriteTransfer(CallbackContext, &stru_1400921E8, 0LL, 0LL, 7u, UserData);
}
