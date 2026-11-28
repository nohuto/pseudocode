/*
 * XREFs of USBPORTStyle_MapPowerStateInformation @ 0x1C001A5F4
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001B2D4 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     SystemPowerState_To_WdmUsbPowerState @ 0x1C001A5A8 (SystemPowerState_To_WdmUsbPowerState.c)
 */

__int64 __fastcall USBPORTStyle_MapPowerStateInformation(int *a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // r10d
  int v11; // r11d
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  _DWORD *v18; // rdx
  _DWORD *v19; // r8
  int v20; // r9d
  int v21; // r10d
  int v22; // r11d
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // eax
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // eax
  bool v38; // al
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // eax
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // eax
  bool v49; // cc
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // eax
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // eax
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  int v72; // eax
  int v73; // ecx
  int v74; // ecx
  int v75; // ecx
  int v76; // ecx
  __int64 result; // rax

  v4 = *(_DWORD *)(a3 + 56);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
            v8 = 204;
          else
            v8 = 0;
        }
        else
        {
          v8 = 203;
        }
      }
      else
      {
        v8 = 202;
      }
    }
    else
    {
      v8 = 201;
    }
  }
  else
  {
    v8 = 200;
  }
  a1[5] = v8;
  a1[6] = SystemPowerState_To_WdmUsbPowerState(*(_DWORD *)(a3 + 60));
  v12 = *(_DWORD *)(v9 + 48);
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 == 1 )
            v16 = v11;
          else
            v16 = v10;
        }
        else
        {
          v16 = 203;
        }
      }
      else
      {
        v16 = 202;
      }
    }
    else
    {
      v16 = 201;
    }
  }
  else
  {
    v16 = 200;
  }
  a1[2] = v16;
  v17 = SystemPowerState_To_WdmUsbPowerState(*(_DWORD *)(v9 + 44));
  v23 = *a1;
  a1[3] = v17;
  v24 = v23 - 101;
  if ( !v24 )
  {
    v68 = v19[8];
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
            if ( v71 == 1 )
              v72 = v22;
            else
              v72 = v21;
          }
          else
          {
            v72 = 203;
          }
        }
        else
        {
          v72 = 202;
        }
      }
      else
      {
        v72 = 201;
      }
    }
    else
    {
      v72 = 200;
    }
    a1[4] = v72;
    v73 = v18[5];
    if ( v73 )
    {
      v74 = v73 - 1;
      if ( v74 )
      {
        v75 = v74 - 1;
        if ( v75 )
        {
          v76 = v75 - 1;
          if ( v76 )
          {
            if ( v76 != 1 )
              v22 = v21;
          }
          else
          {
            v22 = 203;
          }
        }
        else
        {
          v22 = 202;
        }
      }
      else
      {
        v22 = 201;
      }
    }
    else
    {
      v22 = 200;
    }
    a1[1] = v22;
    goto LABEL_147;
  }
  v25 = v24 - 1;
  if ( !v25 )
  {
    v59 = v19[9];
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
            if ( v62 == 1 )
              v63 = v22;
            else
              v63 = v21;
          }
          else
          {
            v63 = 203;
          }
        }
        else
        {
          v63 = 202;
        }
      }
      else
      {
        v63 = 201;
      }
    }
    else
    {
      v63 = 200;
    }
    a1[4] = v63;
    v64 = v18[6];
    if ( v64 )
    {
      v65 = v64 - 1;
      if ( v65 )
      {
        v66 = v65 - 1;
        if ( v66 )
        {
          v67 = v66 - 1;
          if ( v67 )
          {
            if ( v67 != 1 )
              v22 = v21;
          }
          else
          {
            v22 = 203;
          }
        }
        else
        {
          v22 = 202;
        }
      }
      else
      {
        v22 = 201;
      }
    }
    else
    {
      v22 = 200;
    }
    a1[1] = v22;
    v48 = v18[6];
    v49 = v18[11] < 2;
LABEL_119:
    if ( v49 )
    {
      if ( (v48 & 0xFFFFFFFB) != 0 )
      {
        *((_BYTE *)a1 + 32) = v21;
        LOBYTE(v21) = 1;
        goto LABEL_122;
      }
    }
    else
    {
      LOBYTE(v21) = v48 != 0;
    }
    *((_BYTE *)a1 + 32) = v21;
LABEL_122:
    *((_BYTE *)a1 + 33) = v21;
    goto LABEL_148;
  }
  v26 = v25 - 1;
  if ( !v26 )
  {
    v50 = v19[10];
    if ( v50 )
    {
      v51 = v50 - 1;
      if ( v51 )
      {
        v52 = v51 - 1;
        if ( v52 )
        {
          v53 = v52 - 1;
          if ( v53 )
          {
            if ( v53 == 1 )
              v54 = v22;
            else
              v54 = v21;
          }
          else
          {
            v54 = 203;
          }
        }
        else
        {
          v54 = 202;
        }
      }
      else
      {
        v54 = 201;
      }
    }
    else
    {
      v54 = 200;
    }
    a1[4] = v54;
    v55 = v18[7];
    if ( v55 )
    {
      v56 = v55 - 1;
      if ( v56 )
      {
        v57 = v56 - 1;
        if ( v57 )
        {
          v58 = v57 - 1;
          if ( v58 )
          {
            if ( v58 != 1 )
              v22 = v21;
          }
          else
          {
            v22 = 203;
          }
        }
        else
        {
          v22 = 202;
        }
      }
      else
      {
        v22 = 201;
      }
    }
    else
    {
      v22 = 200;
    }
    a1[1] = v22;
    v48 = v18[7];
    v49 = v18[11] < 3;
    goto LABEL_119;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    v39 = v19[11];
    if ( v39 )
    {
      v40 = v39 - 1;
      if ( v40 )
      {
        v41 = v40 - 1;
        if ( v41 )
        {
          v42 = v41 - 1;
          if ( v42 )
          {
            if ( v42 == 1 )
              v43 = v22;
            else
              v43 = v21;
          }
          else
          {
            v43 = 203;
          }
        }
        else
        {
          v43 = 202;
        }
      }
      else
      {
        v43 = 201;
      }
    }
    else
    {
      v43 = 200;
    }
    a1[4] = v43;
    v44 = v18[8];
    if ( v44 )
    {
      v45 = v44 - 1;
      if ( v45 )
      {
        v46 = v45 - 1;
        if ( v46 )
        {
          v47 = v46 - 1;
          if ( v47 )
          {
            if ( v47 != 1 )
              v22 = v21;
          }
          else
          {
            v22 = 203;
          }
        }
        else
        {
          v22 = 202;
        }
      }
      else
      {
        v22 = 201;
      }
    }
    else
    {
      v22 = 200;
    }
    a1[1] = v22;
    v48 = v18[8];
    v49 = v18[11] < 4;
    goto LABEL_119;
  }
  if ( v27 == 1 )
  {
    v28 = v19[12];
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          v31 = v30 - 1;
          if ( v31 )
          {
            if ( v31 == 1 )
              v32 = v22;
            else
              v32 = v21;
          }
          else
          {
            v32 = 203;
          }
        }
        else
        {
          v32 = 202;
        }
      }
      else
      {
        v32 = 201;
      }
    }
    else
    {
      v32 = 200;
    }
    a1[4] = v32;
    v33 = v18[9];
    if ( v33 )
    {
      v34 = v33 - 1;
      if ( v34 )
      {
        v35 = v34 - 1;
        if ( v35 )
        {
          v36 = v35 - 1;
          if ( v36 )
          {
            if ( v36 != 1 )
              v22 = v21;
          }
          else
          {
            v22 = 203;
          }
        }
        else
        {
          v22 = 202;
        }
      }
      else
      {
        v22 = 201;
      }
    }
    else
    {
      v22 = 200;
    }
    a1[1] = v22;
    v37 = v18[9];
    if ( (int)v18[11] >= 5 )
    {
      v38 = v37 != 0;
      *((_BYTE *)a1 + 32) = v38;
      *((_BYTE *)a1 + 33) = v38;
      goto LABEL_148;
    }
    if ( (v37 & 0xFFFFFFFB) != 0 )
    {
      *((_WORD *)a1 + 16) = 256;
      goto LABEL_148;
    }
LABEL_147:
    *((_WORD *)a1 + 16) = v21;
  }
LABEL_148:
  result = SystemPowerState_To_WdmUsbPowerState(v20);
  a1[7] = result;
  return result;
}
