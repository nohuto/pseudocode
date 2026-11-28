/*
 * XREFs of sub_1400611AC @ 0x1400611AC
 * Callers:
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 * Callees:
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052F68 @ 0x140052F68 (sub_140052F68.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 *     sub_140061704 @ 0x140061704 (sub_140061704.c)
 *     sub_140064BB0 @ 0x140064BB0 (sub_140064BB0.c)
 */

int __fastcall sub_1400611AC(__int64 a1, int a2, int a3)
{
  int *v3; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r10
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  const WCHAR *v12; // rdx
  _BYTE *v13; // rdx
  _BYTE *v14; // rdx
  _BYTE *v15; // rdx
  __int64 v16; // r10
  __int64 v17; // rdi
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  char v26[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  DWORD *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  int *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  int *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  char v35[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  char v38[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  char v41[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  char v44[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  char v47[16]; // [rsp+140h] [rbp+40h] BYREF
  DWORD *v48; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h]
  char v50[16]; // [rsp+160h] [rbp+60h] BYREF
  char v51[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v52; // [rsp+180h] [rbp+80h]
  __int64 v53; // [rsp+188h] [rbp+88h]
  char v54[16]; // [rsp+190h] [rbp+90h] BYREF
  char v55[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v56; // [rsp+1B0h] [rbp+B0h]
  __int64 v57; // [rsp+1B8h] [rbp+B8h]
  int *v58; // [rsp+1C0h] [rbp+C0h]
  __int64 v59; // [rsp+1C8h] [rbp+C8h]
  int v60; // [rsp+218h] [rbp+118h] BYREF
  int v61; // [rsp+220h] [rbp+120h] BYREF

  v61 = a3;
  v60 = a2;
  v3 = *(int **)(a1 + 48);
  v5 = v3[19];
  if ( v5 < 0 && v5 == v3[21] )
    v6 = v3 + 20;
  else
    v6 = 0LL;
  sub_140064BB0();
  v8 = (__int64)sub_14005DA48(v7, (__int64)sub_14005A8D0);
  if ( v6 )
  {
    v9 = *(_QWORD *)(v8 + 8);
    if ( *(_DWORD *)v9 > 5u && (*(_QWORD *)(v9 + 16) & 0x800000000000LL) != 0 )
    {
      v8 = *(_QWORD *)(v9 + 24) & 0x800000000000LL;
      if ( v8 == *(_QWORD *)(v9 + 24) )
      {
        v10 = (_BYTE *)*((_QWORD *)v6 + 6);
        v23 = v6[1];
        v36 = &v23;
        v37 = 4LL;
        sub_140052F68((__int64)v38, v10);
        v11 = (_BYTE *)*((_QWORD *)v6 + 15);
        v39 = v6 + 14;
        v40 = 4LL;
        sub_140052F68((__int64)v41, v11);
        v12 = (const WCHAR *)*((_QWORD *)v6 + 2);
        v24 = *v6;
        v42 = &v24;
        v43 = 4LL;
        sub_140033630((__int64)v44, v12);
        v13 = (_BYTE *)*((_QWORD *)v6 + 8);
        v25 = v6[6];
        v45 = &v25;
        v46 = 4LL;
        sub_140052F68((__int64)v47, v13);
        v14 = (_BYTE *)*((_QWORD *)v6 + 10);
        v21 = v6[18];
        v48 = &v21;
        v49 = 4LL;
        sub_140052F68((__int64)v50, v14);
        sub_140033630((__int64)v51, *((const WCHAR **)v6 + 11));
        v15 = (_BYTE *)*((_QWORD *)v6 + 13);
        v22 = v6[24];
        v52 = &v22;
        v53 = 4LL;
        sub_140052F68((__int64)v54, v15);
        sub_140033630((__int64)v55, *((const WCHAR **)v6 + 14));
        v57 = 4LL;
        v58 = &v61;
        v56 = &v60;
        v59 = 4LL;
        LODWORD(v8) = sub_140052FA0(
                        v16,
                        byte_14008FE8A,
                        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                        0LL,
                        0x12u,
                        (PEVENT_DATA_DESCRIPTOR)v35);
      }
    }
  }
  else
  {
    v17 = *(_QWORD *)(v8 + 8);
    if ( *(_DWORD *)v17 > 5u && (*(_QWORD *)(v17 + 16) & 0x800000000000LL) != 0 )
    {
      v8 = *(_QWORD *)(v17 + 24) & 0x800000000000LL;
      if ( v8 == *(_QWORD *)(v17 + 24) )
      {
        v18 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
        v27 = &v22;
        v22 = v18;
        v28 = 4LL;
        CurrentThreadId = GetCurrentThreadId();
        v30 = 4LL;
        v21 = CurrentThreadId;
        v32 = 4LL;
        v29 = &v21;
        v31 = &v60;
        v33 = &v61;
        v34 = 4LL;
        LODWORD(v8) = sub_140052FA0(
                        v17,
                        byte_14008FFA5,
                        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                        0LL,
                        6u,
                        (PEVENT_DATA_DESCRIPTOR)v26);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v8) = sub_140061704(a1 + 8);
  return v8;
}
