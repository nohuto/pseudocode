/*
 * XREFs of sub_14000B1D8 @ 0x14000B1D8
 * Callers:
 *     sub_14000D3E0 @ 0x14000D3E0 (sub_14000D3E0.c)
 * Callees:
 *     sub_140021A30 @ 0x140021A30 (sub_140021A30.c)
 *     sub_140022260 @ 0x140022260 (sub_140022260.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000B1D8(HANDLE hObj)
{
  DWORD v2; // ebx
  void *v3; // rax
  void *v4; // rdi
  DWORD v5; // eax
  DWORD LastError; // eax
  PSID v8; // [rsp+28h] [rbp-30h] BYREF
  int v9; // [rsp+30h] [rbp-28h]
  char v10; // [rsp+34h] [rbp-24h]
  PSID v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+40h] [rbp-18h]
  char v13; // [rsp+44h] [rbp-14h]
  DWORD pSIRequested; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v8 = qword_1400AA610;
  v9 = 983551;
  v10 = 0;
  v11 = Sid;
  v12 = 983104;
  v13 = 4;
  v3 = (void *)sub_140022260(&v8, 2LL);
  v4 = v3;
  if ( v3 )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, v3) )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 26LL, &unk_14008B7A8, LastError);
      }
    }
    sub_140021A30(v4);
  }
  else
  {
    v5 = GetLastError();
    v2 = v5;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 25LL, &unk_14008B7A8, v5);
    }
  }
  return v2;
}
