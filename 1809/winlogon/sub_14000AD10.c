/*
 * XREFs of sub_14000AD10 @ 0x14000AD10
 * Callers:
 *     sub_14000AE74 @ 0x14000AE74 (sub_14000AE74.c)
 * Callees:
 *     sub_140021A30 @ 0x140021A30 (sub_140021A30.c)
 *     sub_140022260 @ 0x140022260 (sub_140022260.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140036EE4 @ 0x140036EE4 (sub_140036EE4.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000AD10(HKEY hKey, __int64 a2)
{
  int v4; // eax
  void *v5; // rax
  void *v6; // rdi
  unsigned __int32 v7; // ebx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD v11[6]; // [rsp+28h] [rbp-40h] BYREF

  memset(v11, 0, sizeof(v11));
  v11[0] = qword_1400AA610;
  LODWORD(v11[1]) = 983103;
  BYTE4(v11[1]) = 2;
  v11[2] = Sid;
  LODWORD(v11[3]) = 983103;
  BYTE4(v11[3]) = 2;
  v4 = sub_140036EE4(&off_140082678);
  v11[4] = a2;
  LODWORD(v11[5]) = 196639;
  if ( !v4 )
    LODWORD(v11[5]) = 196671;
  BYTE4(v11[5]) = 2;
  v5 = (void *)sub_140022260(v11, 3LL);
  v6 = v5;
  if ( v5 )
  {
    v7 = RegSetKeySecurity(hKey, 4u, v5);
    if ( v7 )
    {
      v8 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v9 = 12LL;
        goto LABEL_8;
      }
    }
    else
    {
      v7 = 0;
    }
  }
  else
  {
    v7 = 14;
    v8 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v9 = 11LL;
LABEL_8:
      sub_140055C28(v8[2], v9, &unk_14008AE30, v7);
    }
  }
  if ( v6 )
    sub_140021A30(v6);
  return v7;
}
