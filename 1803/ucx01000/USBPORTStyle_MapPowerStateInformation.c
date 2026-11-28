/*
 * XREFs of USBPORTStyle_MapPowerStateInformation @ 0x1C0017D48
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C0018990 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     SystemPowerState_To_WdmUsbPowerState @ 0x1C0017CFC (SystemPowerState_To_WdmUsbPowerState.c)
 */

__int64 __fastcall USBPORTStyle_MapPowerStateInformation(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // r9d
  int v14; // r10d
  __int64 v15; // r11
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  _DWORD *v22; // rdx
  _DWORD *v23; // r8
  int v24; // r9d
  int v25; // r10d
  int *v26; // r11
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // eax
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // eax
  bool v42; // al
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // eax
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // eax
  bool v53; // cc
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // eax
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // eax
  int v68; // ecx
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  int v73; // ecx
  int v74; // ecx
  int v75; // ecx
  int v76; // eax
  int v77; // ecx
  int v78; // ecx
  int v79; // ecx
  int v80; // ecx
  __int64 result; // rax
  __int64 v82; // r11

  v6 = *(_DWORD *)(a3 + 56);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
            v10 = 204;
          else
            v10 = 0;
        }
        else
        {
          v10 = 203;
        }
      }
      else
      {
        v10 = 202;
      }
    }
    else
    {
      v10 = 201;
    }
  }
  else
  {
    v10 = 200;
  }
  *(_DWORD *)(a1 + 20) = v10;
  v11 = SystemPowerState_To_WdmUsbPowerState(*(_DWORD *)(a3 + 60));
  *(_DWORD *)(v15 + 24) = v11;
  v16 = *(_DWORD *)(v12 + 48);
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 == 1 )
            v20 = v14;
          else
            v20 = v13;
        }
        else
        {
          v20 = 203;
        }
      }
      else
      {
        v20 = 202;
      }
    }
    else
    {
      v20 = 201;
    }
  }
  else
  {
    v20 = 200;
  }
  *(_DWORD *)(v15 + 8) = v20;
  v21 = SystemPowerState_To_WdmUsbPowerState(*(_DWORD *)(v12 + 44));
  v27 = *v26;
  v26[3] = v21;
  v28 = v27 - 101;
  if ( !v28 )
  {
    v72 = v23[8];
    if ( v72 )
    {
      v73 = v72 - 1;
      if ( v73 )
      {
        v74 = v73 - 1;
        if ( v74 )
        {
          v75 = v74 - 1;
          if ( v75 )
          {
            if ( v75 == 1 )
              v76 = v25;
            else
              v76 = v24;
          }
          else
          {
            v76 = 203;
          }
        }
        else
        {
          v76 = 202;
        }
      }
      else
      {
        v76 = 201;
      }
    }
    else
    {
      v76 = 200;
    }
    v26[4] = v76;
    v77 = v22[5];
    if ( v77 )
    {
      v78 = v77 - 1;
      if ( v78 )
      {
        v79 = v78 - 1;
        if ( v79 )
        {
          v80 = v79 - 1;
          if ( v80 )
          {
            if ( v80 != 1 )
              v25 = v24;
          }
          else
          {
            v25 = 203;
          }
        }
        else
        {
          v25 = 202;
        }
      }
      else
      {
        v25 = 201;
      }
    }
    else
    {
      v25 = 200;
    }
    v26[1] = v25;
    goto LABEL_147;
  }
  v29 = v28 - 1;
  if ( !v29 )
  {
    v63 = v23[9];
    if ( v63 )
    {
      v64 = v63 - 1;
      if ( v64 )
      {
        v65 = v64 - 1;
        if ( v65 )
        {
          v66 = v65 - 1;
          if ( v66 )
          {
            if ( v66 == 1 )
              v67 = v25;
            else
              v67 = v24;
          }
          else
          {
            v67 = 203;
          }
        }
        else
        {
          v67 = 202;
        }
      }
      else
      {
        v67 = 201;
      }
    }
    else
    {
      v67 = 200;
    }
    v26[4] = v67;
    v68 = v22[6];
    if ( v68 )
    {
      v69 = v68 - 1;
      if ( v69 )
      {
        v70 = v69 - 1;
        if ( v70 )
        {
          v71 = v70 - 1;
          if ( v71 )
          {
            if ( v71 != 1 )
              v25 = v24;
          }
          else
          {
            v25 = 203;
          }
        }
        else
        {
          v25 = 202;
        }
      }
      else
      {
        v25 = 201;
      }
    }
    else
    {
      v25 = 200;
    }
    v26[1] = v25;
    v52 = v22[6];
    v53 = v22[11] < 2;
LABEL_119:
    if ( v53 )
    {
      if ( (v52 & 0xFFFFFFFB) != 0 )
      {
        *((_BYTE *)v26 + 32) = v24;
        LOBYTE(v24) = 1;
        goto LABEL_122;
      }
    }
    else
    {
      LOBYTE(v24) = v52 != 0;
    }
    *((_BYTE *)v26 + 32) = v24;
LABEL_122:
    *((_BYTE *)v26 + 33) = v24;
    goto LABEL_148;
  }
  v30 = v29 - 1;
  if ( !v30 )
  {
    v54 = v23[10];
    if ( v54 )
    {
      v55 = v54 - 1;
      if ( v55 )
      {
        v56 = v55 - 1;
        if ( v56 )
        {
          v57 = v56 - 1;
          if ( v57 )
          {
            if ( v57 == 1 )
              v58 = v25;
            else
              v58 = v24;
          }
          else
          {
            v58 = 203;
          }
        }
        else
        {
          v58 = 202;
        }
      }
      else
      {
        v58 = 201;
      }
    }
    else
    {
      v58 = 200;
    }
    v26[4] = v58;
    v59 = v22[7];
    if ( v59 )
    {
      v60 = v59 - 1;
      if ( v60 )
      {
        v61 = v60 - 1;
        if ( v61 )
        {
          v62 = v61 - 1;
          if ( v62 )
          {
            if ( v62 != 1 )
              v25 = v24;
          }
          else
          {
            v25 = 203;
          }
        }
        else
        {
          v25 = 202;
        }
      }
      else
      {
        v25 = 201;
      }
    }
    else
    {
      v25 = 200;
    }
    v26[1] = v25;
    v52 = v22[7];
    v53 = v22[11] < 3;
    goto LABEL_119;
  }
  v31 = v30 - 1;
  if ( !v31 )
  {
    v43 = v23[11];
    if ( v43 )
    {
      v44 = v43 - 1;
      if ( v44 )
      {
        v45 = v44 - 1;
        if ( v45 )
        {
          v46 = v45 - 1;
          if ( v46 )
          {
            if ( v46 == 1 )
              v47 = v25;
            else
              v47 = v24;
          }
          else
          {
            v47 = 203;
          }
        }
        else
        {
          v47 = 202;
        }
      }
      else
      {
        v47 = 201;
      }
    }
    else
    {
      v47 = 200;
    }
    v26[4] = v47;
    v48 = v22[8];
    if ( v48 )
    {
      v49 = v48 - 1;
      if ( v49 )
      {
        v50 = v49 - 1;
        if ( v50 )
        {
          v51 = v50 - 1;
          if ( v51 )
          {
            if ( v51 != 1 )
              v25 = v24;
          }
          else
          {
            v25 = 203;
          }
        }
        else
        {
          v25 = 202;
        }
      }
      else
      {
        v25 = 201;
      }
    }
    else
    {
      v25 = 200;
    }
    v26[1] = v25;
    v52 = v22[8];
    v53 = v22[11] < 4;
    goto LABEL_119;
  }
  if ( v31 == 1 )
  {
    v32 = v23[12];
    if ( v32 )
    {
      v33 = v32 - 1;
      if ( v33 )
      {
        v34 = v33 - 1;
        if ( v34 )
        {
          v35 = v34 - 1;
          if ( v35 )
          {
            if ( v35 == 1 )
              v36 = v25;
            else
              v36 = v24;
          }
          else
          {
            v36 = 203;
          }
        }
        else
        {
          v36 = 202;
        }
      }
      else
      {
        v36 = 201;
      }
    }
    else
    {
      v36 = 200;
    }
    v26[4] = v36;
    v37 = v22[9];
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( v38 )
      {
        v39 = v38 - 1;
        if ( v39 )
        {
          v40 = v39 - 1;
          if ( v40 )
          {
            if ( v40 != 1 )
              v25 = v24;
          }
          else
          {
            v25 = 203;
          }
        }
        else
        {
          v25 = 202;
        }
      }
      else
      {
        v25 = 201;
      }
    }
    else
    {
      v25 = 200;
    }
    v26[1] = v25;
    v41 = v22[9];
    if ( (int)v22[11] >= 5 )
    {
      v42 = v41 != 0;
      *((_BYTE *)v26 + 32) = v42;
      *((_BYTE *)v26 + 33) = v42;
      goto LABEL_148;
    }
    if ( (v41 & 0xFFFFFFFB) != 0 )
    {
      *((_WORD *)v26 + 16) = 256;
      goto LABEL_148;
    }
LABEL_147:
    *((_WORD *)v26 + 16) = v24;
  }
LABEL_148:
  result = SystemPowerState_To_WdmUsbPowerState(a4);
  *(_DWORD *)(v82 + 28) = result;
  return result;
}
