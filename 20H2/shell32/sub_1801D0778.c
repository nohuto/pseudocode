/*
 * XREFs of sub_1801D0778 @ 0x1801D0778
 * Callers:
 *     sub_1801C898C @ 0x1801C898C (sub_1801C898C.c)
 *     sub_1801CF5A0 @ 0x1801CF5A0 (sub_1801CF5A0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FC924 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C7DE4 @ 0x1801C7DE4 (sub_1801C7DE4.c)
 *     sub_1801C8E80 @ 0x1801C8E80 (sub_1801C8E80.c)
 *     sub_1801D196C @ 0x1801D196C (sub_1801D196C.c)
 *     sub_1801D75B4 @ 0x1801D75B4 (sub_1801D75B4.c)
 *     sub_1801D885C @ 0x1801D885C (sub_1801D885C.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801DA118 @ 0x1801DA118 (sub_1801DA118.c)
 *     sub_1801DA244 @ 0x1801DA244 (sub_1801DA244.c)
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 *     sub_180428A60 @ 0x180428A60 (sub_180428A60.c)
 *     sub_180429420 @ 0x180429420 (sub_180429420.c)
 *     sub_1804294E0 @ 0x1804294E0 (sub_1804294E0.c)
 */

__int64 __fastcall sub_1801D0778(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v6; // esi
  unsigned int v8; // edi
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v12; // r14d
  IID *v13; // rbx
  __int64 v14; // r8
  const char *v15; // r9
  IID *v17; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+3Ch] [rbp-24h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-20h] BYREF
  unsigned int pvData; // [rsp+48h] [rbp-18h] BYREF

  v6 = a2;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801DA118(*((_QWORD *)off_1806D3008 + 2), a2, a3, (unsigned int)a2, a4);
  v8 = 1;
  if ( (unsigned int)sub_180428A60(0LL, v6, a4 == 0, 0LL) != 2 )
    goto LABEL_19;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 22LL, &unk_180625B38);
  if ( (unsigned int)sub_1801D75B4(a3) )
  {
    v9 = off_1806D3008;
    if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 8) == 0 )
      return 3;
    v10 = 23LL;
LABEL_50:
    sub_1801D9B3C(v9[2], v10, &unk_180625B38);
    return 3;
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 24LL, &unk_180625B38);
  if ( a1 || (v11 = 0LL, !a4) )
    v11 = 1LL;
  if ( (unsigned int)sub_180428A60(a1, v6, a4 == 0, v11) == 1 )
  {
LABEL_19:
    v19 = 0;
    if ( (unsigned int)sub_1801D196C(a3, L"Set", &v19, 4LL) )
    {
      api_ms_win_shcore_path_l1_1_0_172(&pvData, v6);
      if ( (_WORD)pvData )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 25LL, &unk_180625B38);
        SHELL32_CDBurn_OnMediaChange_0(1, (const WCHAR *)&pvData);
      }
    }
    sub_1801C8E80(a3, &pvData);
    if ( pvData )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 26LL, &unk_180625B38);
      return 2;
    }
    else
    {
      v18 = 1;
      sub_1801D196C(a3, L"Blank Disc", &v18, 4LL);
      if ( !v18 || (unsigned int)sub_1801D885C(a3) || !a1 )
      {
        v9 = off_1806D3008;
        if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 8) == 0 )
          return 3;
        v10 = 28LL;
        goto LABEL_50;
      }
      pvData = 0;
      pcbData = 4;
      v12 = 0;
      if ( !SHGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
              L"DefaultToMastered",
              0LL,
              &pvData,
              &pcbData) )
        v12 = pvData;
      v13 = (IID *)sub_180040F50(0x28uLL);
      if ( v13 )
      {
        *(_QWORD *)v13->Data4 = 1LL;
        *(_QWORD *)&v13->Data1 = &off_1805AA040;
        v13[2].Data1 = 0;
        v13[1] = stru_180602260;
      }
      else
      {
        v13 = 0LL;
      }
      v17 = v13;
      if ( v13 )
      {
        *(_DWORD *)&v13->Data4[4] = v6;
        v13[1] = (IID)xmmword_18064F478;
        sub_180429420(v13);
      }
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      {
        v15 = "mastered";
        if ( !v12 )
          v15 = "LiveFS";
        sub_1801DA244(*((_QWORD *)off_1806D3008 + 2), 27LL, v14, v15);
      }
      v8 = sub_1804278D8(a1, v6, v12);
      if ( v13 )
      {
        sub_1804294E0(v13);
        sub_1801C7DE4((void **)&v17);
      }
    }
  }
  return v8;
}
