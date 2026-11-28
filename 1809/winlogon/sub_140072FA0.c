/*
 * XREFs of sub_140072FA0 @ 0x140072FA0
 * Callers:
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 * Callees:
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052F68 @ 0x140052F68 (sub_140052F68.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 *     sub_140061704 @ 0x140061704 (sub_140061704.c)
 *     sub_140064BB0 @ 0x140064BB0 (sub_140064BB0.c)
 */

int __fastcall sub_140072FA0(__int64 a1, char a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r10
  int v9; // eax
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  _BYTE *v15; // rdx
  DWORD v16; // ecx
  _BYTE *v17; // rdx
  int v18; // ecx
  _BYTE *v19; // rdx
  __int64 v20; // r10
  __int64 v21; // rdi
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  char v30[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+7Ch] [rbp-84h]
  DWORD *v34; // [rsp+80h] [rbp-80h]
  int v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+8Ch] [rbp-74h]
  char *v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  char v40[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  char v44[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v45; // [rsp+E0h] [rbp-20h]
  int v46; // [rsp+E8h] [rbp-18h]
  int v47; // [rsp+ECh] [rbp-14h]
  char v48[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+108h] [rbp+8h]
  int v51; // [rsp+10Ch] [rbp+Ch]
  char v52[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+128h] [rbp+28h]
  int v55; // [rsp+12Ch] [rbp+2Ch]
  char v56[16]; // [rsp+130h] [rbp+30h] BYREF
  DWORD *v57; // [rsp+140h] [rbp+40h]
  int v58; // [rsp+148h] [rbp+48h]
  int v59; // [rsp+14Ch] [rbp+4Ch]
  char v60[16]; // [rsp+150h] [rbp+50h] BYREF
  char v61[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v62; // [rsp+170h] [rbp+70h]
  int v63; // [rsp+178h] [rbp+78h]
  int v64; // [rsp+17Ch] [rbp+7Ch]
  char v65[16]; // [rsp+180h] [rbp+80h] BYREF
  char v66[16]; // [rsp+190h] [rbp+90h] BYREF
  char *v67; // [rsp+1A0h] [rbp+A0h]
  int v68; // [rsp+1A8h] [rbp+A8h]
  int v69; // [rsp+1ACh] [rbp+ACh]
  char v70; // [rsp+1E8h] [rbp+E8h] BYREF

  v70 = a2;
  v2 = *(int **)(a1 + 48);
  v4 = v2[19];
  if ( v4 < 0 && v4 == v2[21] )
    v5 = v2 + 20;
  else
    v5 = 0LL;
  sub_140064BB0(a1);
  v7 = (__int64)sub_14005DA48(v6, (__int64)sub_14005A8D0);
  if ( v5 )
  {
    v8 = *(_QWORD *)(v7 + 8);
    if ( *(_DWORD *)v8 > 5u && (*(_QWORD *)(v8 + 16) & 0x800000000000LL) != 0 )
    {
      v7 = *(_QWORD *)(v8 + 24) & 0x800000000000LL;
      if ( v7 == *(_QWORD *)(v8 + 24) )
      {
        v9 = v5[1];
        v10 = (_BYTE *)*((_QWORD *)v5 + 6);
        v43 = 0;
        v27 = v9;
        v41 = &v27;
        v42 = 4;
        sub_140052F68((__int64)v44, v10);
        v11 = (_BYTE *)*((_QWORD *)v5 + 15);
        v47 = 0;
        v45 = v5 + 14;
        v46 = 4;
        sub_140052F68((__int64)v48, v11);
        v12 = *v5;
        v13 = (const WCHAR *)*((_QWORD *)v5 + 2);
        v51 = 0;
        v28 = v12;
        v49 = &v28;
        v50 = 4;
        sub_140033630((__int64)v52, v13);
        v14 = v5[6];
        v15 = (_BYTE *)*((_QWORD *)v5 + 8);
        v55 = 0;
        v29 = v14;
        v53 = &v29;
        v54 = 4;
        sub_140052F68((__int64)v56, v15);
        v16 = v5[18];
        v17 = (_BYTE *)*((_QWORD *)v5 + 10);
        v59 = 0;
        v25 = v16;
        v57 = &v25;
        v58 = 4;
        sub_140052F68((__int64)v60, v17);
        sub_140033630((__int64)v61, *((const WCHAR **)v5 + 11));
        v18 = v5[24];
        v19 = (_BYTE *)*((_QWORD *)v5 + 13);
        v64 = 0;
        v26 = v18;
        v62 = &v26;
        v63 = 4;
        sub_140052F68((__int64)v65, v19);
        sub_140033630((__int64)v66, *((const WCHAR **)v5 + 14));
        v69 = 0;
        v67 = &v70;
        v68 = 1;
        LODWORD(v7) = sub_140052FA0(
                        v20,
                        byte_140090A7D,
                        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                        0LL,
                        0x11u,
                        (PEVENT_DATA_DESCRIPTOR)v40);
      }
    }
  }
  else
  {
    v21 = *(_QWORD *)(v7 + 8);
    if ( *(_DWORD *)v21 > 5u && (*(_QWORD *)(v21 + 16) & 0x800000000000LL) != 0 )
    {
      v7 = *(_QWORD *)(v21 + 24) & 0x800000000000LL;
      if ( v7 == *(_QWORD *)(v21 + 24) )
      {
        v22 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
        v33 = 0;
        v31 = &v26;
        v26 = v22;
        v32 = 4;
        CurrentThreadId = GetCurrentThreadId();
        v36 = 0;
        v39 = 0;
        v25 = CurrentThreadId;
        v34 = &v25;
        v37 = &v70;
        v35 = 4;
        v38 = 1;
        LODWORD(v7) = sub_140052FA0(
                        v21,
                        byte_140090BA4,
                        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                        0LL,
                        5u,
                        (PEVENT_DATA_DESCRIPTOR)v30);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v7) = sub_140061704(a1 + 8);
  return v7;
}
