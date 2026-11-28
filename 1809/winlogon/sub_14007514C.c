/*
 * XREFs of sub_14007514C @ 0x14007514C
 * Callers:
 *     sub_1400750A4 @ 0x1400750A4 (sub_1400750A4.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140073E1C @ 0x140073E1C (sub_140073E1C.c)
 *     sub_140074734 @ 0x140074734 (sub_140074734.c)
 *     sub_140074B44 @ 0x140074B44 (sub_140074B44.c)
 *     sub_140074B94 @ 0x140074B94 (sub_140074B94.c)
 *     sub_140075374 @ 0x140075374 (sub_140075374.c)
 *     sub_140075B9C @ 0x140075B9C (sub_140075B9C.c)
 */

__int64 __fastcall sub_14007514C(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        DWORD cbAuthBuffer,
        LPCWSTR lpAccountName,
        __int64 a7,
        int a8,
        PSID Sid,
        _QWORD *a10,
        HANDLE TokenHandle)
{
  WCHAR *v11; // rsi
  _QWORD *v12; // r13
  unsigned int v13; // edi
  _DWORD *v14; // r12
  _QWORD *v16; // rax
  int v17; // r9d
  _WORD *v18; // r14
  WCHAR *v19; // r15
  int v20; // ebx
  _QWORD *v21; // rcx
  unsigned __int16 v22; // dx
  int v24; // [rsp+20h] [rbp-10h]

  v11 = (WCHAR *)lpAccountName;
  v12 = TokenHandle;
  v13 = 0;
  v14 = (_DWORD *)a7;
  v16 = a10;
  *(_DWORD *)lpAccountName = 0;
  *v12 = 0LL;
  *v14 = 0;
  *v16 = 0LL;
  a8 = 0;
  a7 = 0LL;
  lpAccountName = 0LL;
  sub_140074B44((void **)&lpAccountName);
  sub_140074B44((void **)&a7);
  v17 = sub_140075B9C(a4, cbAuthBuffer, (__int64)&lpAccountName);
  if ( v17 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x24u, (__int64)&unk_140095698, v17);
    }
    goto LABEL_7;
  }
  if ( a8 )
  {
    TokenHandle = 0LL;
    sub_140073E1C(&TokenHandle);
    v18 = (_WORD *)a7;
    v19 = (WCHAR *)lpAccountName;
    if ( (unsigned int)sub_140074734(a1, a2, a3, a7, (__int64)lpAccountName, (__int64)&TokenHandle) )
    {
      v20 = sub_140074B94(v19, v18, v11, v14, v24, Sid);
      if ( v20 )
      {
        v21 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_24;
        }
        v22 = 38;
        goto LABEL_23;
      }
    }
    else
    {
      v20 = sub_140075374(TokenHandle, Sid);
      if ( v20 )
      {
        v21 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_24;
        }
        v22 = 37;
LABEL_23:
        sub_140055C28(v21[2], v22, (__int64)&unk_140095698, v20);
LABEL_24:
        v13 = v20;
        goto LABEL_16;
      }
      *(_DWORD *)v11 = 1;
    }
    a7 = 0LL;
    lpAccountName = 0LL;
    *a10 = v18;
    *v12 = v19;
LABEL_16:
    sub_140073E1C(&TokenHandle);
    goto LABEL_17;
  }
LABEL_7:
  *(_DWORD *)v11 = 0;
LABEL_17:
  sub_140074B44((void **)&lpAccountName);
  sub_140074B44((void **)&a7);
  return v13;
}
