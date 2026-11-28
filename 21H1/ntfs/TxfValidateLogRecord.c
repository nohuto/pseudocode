/*
 * XREFs of TxfValidateLogRecord @ 0x1C01A3888
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C016F954 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfRollforwardRedo @ 0x1C01AA8D4 (TxfRollforwardRedo.c)
 *     TxfProcessRedoCancelRecord @ 0x1C026EC48 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C02796CC (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfValidateLogRecord(__int16 *a1, int a2)
{
  unsigned int v3; // r9d
  unsigned __int16 v4; // ax
  char v5; // dl
  bool v6; // cf
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // eax
  bool v13; // cc
  bool v14; // cf
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // ecx
  int v19; // eax
  bool v20; // cf

  if ( (unsigned int)(a2 - 80) > 0x2FFB0 )
    return 0;
  v3 = *((_DWORD *)a1 + 16);
  if ( v3 != a2 )
    return 0;
  v4 = *a1;
  v5 = 0;
  if ( !*a1 )
    return 0;
  if ( v4 > 3u )
  {
    switch ( v4 )
    {
      case 4u:
      case 8u:
        goto LABEL_21;
      case 0x20u:
        v6 = v3 < 0x70;
        return !v6;
      case 0x10u:
LABEL_21:
        v6 = v3 < 0x60;
        return !v6;
    }
    if ( v4 != 65 )
      return 0;
  }
  v8 = *((_DWORD *)a1 + 1);
  if ( v8 <= 14 )
  {
    if ( v8 == 14 )
    {
      if ( v3 < 0x68 || !*((_QWORD *)a1 + 11) && a1[48] )
        return v5;
      goto LABEL_81;
    }
    if ( v8 > 8 )
    {
      if ( v8 == 9 )
      {
        v20 = v3 < 0xB0;
      }
      else
      {
        if ( v8 == 10 )
        {
          if ( v3 < 0x94
            || !*((_QWORD *)a1 + 10) && a1[44]
            || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
            || !*((_QWORD *)a1 + 12) && a1[52]
            || (unsigned __int16)a1[53] + 2 * (unsigned int)(unsigned __int16)a1[52] > v3
            || *((_DWORD *)a1 + 31) + *((_DWORD *)a1 + 32) > v3 )
          {
            return v5;
          }
          v12 = *((_DWORD *)a1 + 33) + *((_DWORD *)a1 + 34);
          goto LABEL_17;
        }
        if ( v8 > 12 )
          goto LABEL_22;
        v20 = v3 < 0x68;
      }
    }
    else
    {
      if ( v8 != 8 )
      {
        if ( v8 <= 0 )
          return 0;
        if ( v8 <= 3 )
        {
          if ( v3 < 0xC8
            || !*((_QWORD *)a1 + 10) && a1[44]
            || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
            || !*((_QWORD *)a1 + 12) && a1[52]
            || (unsigned __int16)a1[53] + 2 * (unsigned int)(unsigned __int16)a1[52] > v3
            || (unsigned __int16)a1[57] + 2 * (unsigned int)(unsigned __int16)a1[56] > v3 )
          {
            return v5;
          }
          v15 = (unsigned __int16)a1[58];
          v16 = (unsigned __int16)a1[59];
        }
        else
        {
          switch ( v8 )
          {
            case 4:
              if ( v3 < 0x104
                || !*((_QWORD *)a1 + 10) && a1[44]
                || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
                || !*((_QWORD *)a1 + 21) && a1[88]
                || (unsigned __int16)a1[89] + 2 * (unsigned int)(unsigned __int16)a1[88] > v3
                || (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] > v3
                || (unsigned __int16)a1[51] + 2 * (unsigned int)(unsigned __int16)a1[50] > v3
                || (unsigned __int16)a1[93] + 2 * (unsigned int)(unsigned __int16)a1[92] > v3 )
              {
                return v5;
              }
              v15 = (unsigned __int16)a1[94];
              v16 = (unsigned __int16)a1[95];
              break;
            case 5:
              if ( v3 < 0xB4
                || !*((_QWORD *)a1 + 10) && a1[44]
                || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
                || (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] > v3
                || (unsigned __int16)a1[51] + 2 * (unsigned int)(unsigned __int16)a1[50] > v3 )
              {
                return v5;
              }
              v15 = (unsigned __int16)a1[84];
              v16 = (unsigned __int16)a1[85];
              break;
            case 6:
              if ( v3 < 0xB4
                || !*((_QWORD *)a1 + 10) && a1[44]
                || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
                || (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] > v3 )
              {
                return v5;
              }
              v12 = *((_DWORD *)a1 + 28) + *((_DWORD *)a1 + 29);
              goto LABEL_17;
            default:
              if ( v3 < 0xA8 || !*((_QWORD *)a1 + 10) && a1[44] )
                return v5;
              v15 = (unsigned __int16)a1[44];
              v16 = (unsigned __int16)a1[45];
              break;
          }
        }
        goto LABEL_39;
      }
      v20 = v3 < 0x70;
    }
LABEL_77:
    if ( v20
      || !*((_QWORD *)a1 + 10) && a1[44]
      || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3 )
    {
      return v5;
    }
LABEL_81:
    v15 = (unsigned __int16)a1[48];
    v16 = (unsigned __int16)a1[49];
    goto LABEL_39;
  }
  if ( v8 <= 20 )
  {
    if ( v8 != 20 )
    {
      if ( v8 == 15 )
      {
        if ( v3 < 0x70 || !*((_QWORD *)a1 + 11) && a1[48] )
          return v5;
      }
      else
      {
        if ( v8 <= 17 )
        {
          if ( v3 < 0x6C
            || !*((_QWORD *)a1 + 10) && a1[44]
            || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
            || (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] > v3 )
          {
            return v5;
          }
          v18 = (unsigned __int16)a1[53];
          v19 = (unsigned __int16)a1[52];
LABEL_40:
          v17 = v19 + v18;
          goto LABEL_41;
        }
        if ( v8 != 18 )
        {
          v14 = v3 < 0x50;
          return !v14;
        }
        if ( v3 < 0x78
          || !*((_QWORD *)a1 + 10) && a1[44]
          || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3 )
        {
          return v5;
        }
      }
      if ( (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] > v3 )
        return v5;
      v15 = (unsigned __int16)a1[52];
      v16 = (unsigned __int16)a1[53];
LABEL_39:
      v17 = v16 + 2 * v15;
LABEL_41:
      v13 = v17 <= v3;
LABEL_18:
      if ( v13 )
        return 1;
      return v5;
    }
    v20 = v3 < 0x78;
    goto LABEL_77;
  }
  v9 = v8 - 21;
  if ( !v9 )
  {
LABEL_22:
    v14 = v3 < 0x58;
    return !v14;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v3 < 0x58 )
      return v5;
    v18 = (unsigned __int16)a1[40] * (unsigned __int16)a1[41];
    v19 = (unsigned __int16)a1[42];
    goto LABEL_40;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v3 >= 0x60 )
    {
      v12 = *((_DWORD *)a1 + 22) + *((_DWORD *)a1 + 23);
LABEL_17:
      v13 = v12 <= v3;
      goto LABEL_18;
    }
    return v5;
  }
  if ( v11 == 1 )
  {
    v14 = v3 < 0x54;
    return !v14;
  }
  return 0;
}
