/*
 * XREFs of DctcpNotifyEvent @ 0x1C008E020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C0094968 (McTemplateK0pqqqqq.c)
 *     DctcpEcnEchoCallback @ 0x1C0094A34 (DctcpEcnEchoCallback.c)
 */

__int64 __fastcall DctcpNotifyEvent(unsigned int *a1, int a2, int *a3, unsigned int **a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // r9d
  unsigned __int64 v11; // r8
  unsigned int *v12; // r10
  unsigned int v13; // edx
  unsigned int v14; // r8d
  int v15; // r11d
  unsigned int v16; // r9d
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // ecx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  unsigned int v25; // r11d
  int v26; // ebp
  __int64 v27; // r15
  unsigned int v28; // edx
  unsigned int v29; // ecx
  unsigned int v30; // r8d
  unsigned int v31; // ecx
  unsigned int v32; // edx
  unsigned int v33; // eax
  int *v34; // rcx
  int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // r8d
  unsigned int v38; // ecx
  unsigned int v39; // r9d
  unsigned int v40; // edx
  unsigned int v41; // eax
  unsigned int v42; // r8d
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  int v45; // edx
  unsigned int v46; // ecx
  _QWORD v47[2]; // [rsp+50h] [rbp-48h] BYREF

  if ( a1 && a3 )
  {
    v7 = 0;
    if ( a2 == 3 )
    {
      v8 = a1[4];
      v9 = a3[1];
      if ( v8 <= v9 )
      {
        v10 = a1[3];
        *a1 += v9 - v8;
        v11 = *a1;
        if ( (unsigned int)v11 > v10 )
        {
          v25 = *a3;
          v26 = a3[5] - *a3;
          v27 = a1[1];
          v28 = a1[2] + (unsigned __int16)(0xFFFF * v27 / v11) - (a1[2] >> 4);
          a1[2] = v28;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0
            && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 209) & 0x200) != 0) )
          {
            v47[0] = a1 - 50;
            v47[1] = 0LL;
            McTemplateK0pqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DATA_TRANSFER_ECN_ALPHA,
              (unsigned int)v47,
              (_DWORD)a1 - 200,
              v10,
              v11,
              v27,
              v25,
              v28 >> 4);
          }
          a1[3] = v26;
          *(_QWORD *)a1 = 0LL;
        }
      }
      a1[4] = 0;
      if ( (a3[6] & 1) == 0 )
      {
        v12 = *a4;
        v13 = a3[4];
        v14 = **a4;
        if ( v14 < v13 )
        {
          v15 = a3[2];
          v16 = a3[1];
          v17 = 8 * v15;
          v18 = 8 * v15;
          if ( v14 < *a4[1] )
          {
            if ( v17 >= v16 )
              v18 = a3[1];
            if ( v14 + v18 >= v13 )
            {
              v29 = a3[4];
            }
            else
            {
              if ( v17 >= v16 )
                v17 = a3[1];
              v29 = v14 + v17;
            }
            *v12 = v29;
          }
          else
          {
            if ( v17 >= v16 )
              v18 = a3[1];
            if ( v15 * v18 / v14 <= 1 )
            {
              v19 = 1;
            }
            else
            {
              if ( v17 >= v16 )
                v17 = a3[1];
              v19 = v15 * v17 / v14;
            }
            *v12 = v14 + v19;
            v20 = a3[4];
            if ( **a4 > v20 )
              **a4 = v20;
          }
        }
        return v7;
      }
      v34 = (int *)*a4;
      if ( *a3 - a3[9] >= 0 )
      {
        *v34 = *a4[1];
        return v7;
      }
      v37 = a3[1];
      if ( *v34 < v37 )
        return v7;
      v35 = *v34 + a3[2] - v37;
    }
    else
    {
      v21 = a2 - 1;
      if ( v21 )
      {
        v22 = v21 - 3;
        if ( v22 )
        {
          v23 = v22 - 2;
          if ( v23 )
          {
            if ( v23 == 1 )
            {
              if ( *(_BYTE *)a3 )
              {
                *a4[1] = a3[2];
                **a4 = a3[1] * a3[5];
              }
              else if ( (unsigned int)a3[4] > 1 )
              {
                **a4 = 3 * a3[1];
              }
            }
          }
          else
          {
            return (unsigned int)DctcpEcnEchoCallback(a1, a3, a4);
          }
        }
        else if ( *a3 == 3 )
        {
          if ( (a3[8] & 1) != 0 )
          {
            if ( a3[4] )
            {
              v38 = a3[11] - a3[9];
              if ( **a4 < v38 )
                **a4 = v38;
            }
          }
          if ( a3[2] - a3[6] > 0 )
          {
            v39 = a3[7];
            if ( v39 <= 0xA )
              goto LABEL_57;
            v45 = a3[3];
            v46 = **a4;
            if ( v46 >= a3[4] )
              v46 = a3[4];
            if ( v46 >> 1 >= v39 * v45 )
            {
LABEL_57:
              v40 = **a4;
              v41 = a3[4];
              if ( v40 >= v41 )
                v42 = a3[4];
              else
                v42 = **a4;
              v43 = v39 * a3[3];
              if ( v43 <= v42 >> 1 )
              {
                if ( v40 >= v41 )
                  v44 = v41;
                else
                  v44 = **a4;
                v43 = v44 >> 1;
              }
            }
            else
            {
              v43 = 10 * v45;
            }
            *a4[1] = v43;
            **a4 = *a4[1];
          }
          **a4 += 3 * a3[3];
        }
        else if ( (unsigned int)*a3 > 3 && (a3[8] & 2) == 0 )
        {
          **a4 += a3[1] * a3[3];
        }
        return v7;
      }
      v30 = a3[2];
      v31 = 2 * a3[1];
      v32 = **a4;
      v33 = v32;
      if ( v32 >= v30 )
        v33 = v30;
      if ( v31 <= v33 >> 1 )
      {
        v36 = **a4;
        if ( v32 >= v30 )
          v36 = v30;
        v31 = v36 >> 1;
      }
      *a4[1] = v31;
      v34 = (int *)*a4;
      v35 = a3[1];
    }
    *v34 = v35;
    return v7;
  }
  return 3221225485LL;
}
