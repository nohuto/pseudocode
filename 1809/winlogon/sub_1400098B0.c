/*
 * XREFs of sub_1400098B0 @ 0x1400098B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009944 @ 0x140009944 (sub_140009944.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052F68 @ 0x140052F68 (sub_140052F68.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

__int64 __fastcall sub_1400098B0(
        __int64 a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        int a4,
        int *a5,
        int *a6,
        char a7,
        char a8)
{
  __int64 result; // rax
  _DWORD *v12; // rcx
  int *v13; // r14
  __int64 v14; // rcx
  __int16 v15; // ax
  int v16; // edx
  int v17; // edx
  __int64 v18; // rcx
  int *v19; // r14
  __int64 v20; // rcx
  __int16 v21; // ax
  int v22; // edx
  int v23; // edx
  __int64 v24; // r10
  __int16 v25; // ax
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // r10
  int v33; // [rsp+30h] [rbp-D0h] BYREF
  int v34; // [rsp+34h] [rbp-CCh] BYREF
  int v35; // [rsp+38h] [rbp-C8h] BYREF
  int v36; // [rsp+3Ch] [rbp-C4h] BYREF
  _BYTE v37[32]; // [rsp+40h] [rbp-C0h] BYREF
  int *v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+68h] [rbp-98h]
  int *v40; // [rsp+70h] [rbp-90h]
  __int64 v41; // [rsp+78h] [rbp-88h]
  int *v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-78h]
  char *v44; // [rsp+90h] [rbp-70h]
  __int64 v45; // [rsp+98h] [rbp-68h]
  int *v46; // [rsp+A0h] [rbp-60h]
  __int64 v47; // [rsp+A8h] [rbp-58h]
  int *v48; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-48h]
  char *v50; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+C8h] [rbp-38h]
  _QWORD v52[2]; // [rsp+D0h] [rbp-30h] BYREF
  char v53[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v54[16]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  char v57[16]; // [rsp+110h] [rbp+10h] BYREF
  char v58[16]; // [rsp+120h] [rbp+20h] BYREF
  char v59[16]; // [rsp+130h] [rbp+30h] BYREF
  char v60[16]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD *v61; // [rsp+150h] [rbp+50h]
  __int64 v62; // [rsp+158h] [rbp+58h]
  char v63[16]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD *v64; // [rsp+170h] [rbp+70h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  int v66; // [rsp+1D0h] [rbp+D0h] BYREF

  v66 = a1;
  result = sub_140009944(a1, sub_14000A180);
  v12 = *(_DWORD **)(result + 8);
  if ( v12 && *v12 )
  {
    v13 = a5;
    if ( a5 )
    {
      result = sub_140009944(v12, sub_14000A180);
      v14 = *(_QWORD *)(result + 8);
      if ( *(_DWORD *)v14 > 5u && (*(_BYTE *)(v14 + 16) & 2) != 0 )
      {
        result = *(_QWORD *)(v14 + 24) & 2LL;
        if ( result == *(_QWORD *)(v14 + 24) )
        {
          v39 = 4LL;
          v38 = &v66;
          v15 = -1;
          if ( a2 )
            v16 = *a2;
          else
            v16 = -1;
          v36 = v16;
          v40 = &v36;
          v41 = 4LL;
          if ( a2 )
            v17 = a2[1];
          else
            v17 = -1;
          v34 = v17;
          v42 = &v34;
          v43 = 4LL;
          if ( a2 )
            v15 = *((unsigned __int8 *)a2 + 4);
          HIWORD(v33) = v15;
          v45 = 2LL;
          v44 = (char *)&v33 + 2;
          LOBYTE(v33) = a4 != 0;
          v47 = 1LL;
          v46 = &v33;
          v35 = *v13;
          v48 = &v35;
          v50 = &a8;
          v49 = 4LL;
          v51 = 8LL;
          result = sub_140052FA0(v14, &unk_14008F264, 0LL, 0LL, 9, v37, v33);
        }
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( a4 )
        {
          result = sub_140009944(v14, sub_14000A180);
          v18 = *(_QWORD *)(result + 8);
          if ( *(_DWORD *)v18 > 5u && (*(_BYTE *)(v18 + 16) & 0xA) != 0 )
          {
            result = *(_QWORD *)(v18 + 24) & 0xALL;
            if ( result == *(_QWORD *)(v18 + 24) )
            {
              v39 = 4LL;
              v38 = &v66;
              v35 = *a2;
              v40 = &v35;
              v34 = a2[1];
              v42 = &v34;
              HIWORD(v33) = *((unsigned __int8 *)a2 + 4);
              v44 = (char *)&v33 + 2;
              v46 = &v33;
              v36 = *v13;
              v48 = &v36;
              v50 = &a8;
              v41 = 4LL;
              v43 = 4LL;
              v45 = 2LL;
              LOBYTE(v33) = 1;
              v47 = 1LL;
              v49 = 4LL;
              v51 = 8LL;
              return sub_140052FA0(v18, &unk_14008F5A3, 0LL, 0LL, 9, v37, v33);
            }
          }
        }
      }
    }
    else
    {
      v19 = a6;
      if ( a6 )
      {
        result = sub_140009944(v12, sub_14000A180);
        v20 = *(_QWORD *)(result + 8);
        if ( *(_DWORD *)v20 > 5u && (*(_BYTE *)(v20 + 16) & 4) != 0 )
        {
          result = *(_QWORD *)(v20 + 24) & 4LL;
          if ( result == *(_QWORD *)(v20 + 24) )
          {
            v39 = 4LL;
            v38 = &v66;
            v21 = -1;
            if ( a2 )
              v22 = *a2;
            else
              v22 = -1;
            v35 = v22;
            v40 = &v35;
            v41 = 4LL;
            if ( a2 )
              v23 = a2[1];
            else
              v23 = -1;
            v34 = v23;
            v42 = &v34;
            v43 = 4LL;
            if ( a2 )
              v21 = *((unsigned __int8 *)a2 + 4);
            HIWORD(v33) = v21;
            v45 = 2LL;
            v44 = (char *)&v33 + 2;
            LOBYTE(v33) = a4 != 0;
            v47 = 1LL;
            v46 = &v33;
            v36 = *v19;
            v48 = &v36;
            v50 = &a7;
            v52[0] = &a8;
            v49 = 4LL;
            v51 = 1LL;
            v52[1] = 8LL;
            return sub_140052FA0(v20, &unk_14008F51B, 0LL, 0LL, 10, v37, v33);
          }
        }
      }
      else if ( a3 )
      {
        result = sub_140009944(v12, sub_14000A180);
        v24 = *(_QWORD *)(result + 8);
        if ( *(_DWORD *)v24 > 2u && (*(_BYTE *)(v24 + 16) & 1) != 0 )
        {
          result = *(_QWORD *)(v24 + 24) & 1LL;
          if ( result == *(_QWORD *)(v24 + 24) )
          {
            v39 = 4LL;
            v38 = &v66;
            v25 = -1;
            if ( a2 )
              v26 = *a2;
            else
              v26 = -1;
            v35 = v26;
            v40 = &v35;
            v41 = 4LL;
            if ( a2 )
              v27 = a2[1];
            else
              v27 = -1;
            v34 = v27;
            v42 = &v34;
            v43 = 4LL;
            if ( a2 )
              v25 = *((unsigned __int8 *)a2 + 4);
            v28 = a3[1];
            HIWORD(v33) = v25;
            v44 = (char *)&v33 + 2;
            v45 = 2LL;
            v46 = (int *)a3;
            v47 = 4LL;
            sub_140052F68(&v48, v28);
            v29 = a3[3];
            v50 = (char *)a3 + 4;
            v51 = 2LL;
            sub_140052F68(v52, v29);
            sub_140052F68(v53, a3[2]);
            sub_140052F68(v54, a3[8]);
            v30 = a3[9];
            v55 = a3 + 7;
            v56 = 2LL;
            sub_140052F68(v57, v30);
            sub_140052F68(v58, a3[12]);
            sub_140052F68(v59, a3[6]);
            sub_140052F68(v60, a3[5]);
            v31 = a3[11];
            v61 = a3 + 4;
            v62 = 4LL;
            sub_140052F68(v63, v31);
            v65 = 4LL;
            v64 = a3 + 10;
            return sub_140052FA0(v32, &unk_14008F2D5, 0LL, 0LL, 20, v37, v33);
          }
        }
      }
    }
  }
  return result;
}
