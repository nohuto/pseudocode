/*
 * XREFs of sub_140073250 @ 0x140073250
 * Callers:
 *     <none>
 * Callees:
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052F68 @ 0x140052F68 (sub_140052F68.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 *     sub_140061704 @ 0x140061704 (sub_140061704.c)
 *     sub_140064BB0 @ 0x140064BB0 (sub_140064BB0.c)
 */

int __fastcall sub_140073250(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r10
  int v8; // eax
  _BYTE *v9; // rdx
  _BYTE *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  _BYTE *v14; // rdx
  DWORD v15; // ecx
  _BYTE *v16; // rdx
  int v17; // ecx
  _BYTE *v18; // rdx
  __int64 v19; // r10
  __int64 v20; // rdi
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  char v29[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+84h] [rbp-84h]
  DWORD *v33; // [rsp+88h] [rbp-80h]
  int v34; // [rsp+90h] [rbp-78h]
  int v35; // [rsp+94h] [rbp-74h]
  char v36[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v37; // [rsp+B8h] [rbp-50h]
  int v38; // [rsp+C0h] [rbp-48h]
  int v39; // [rsp+C4h] [rbp-44h]
  char v40[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v41; // [rsp+D8h] [rbp-30h]
  int v42; // [rsp+E0h] [rbp-28h]
  int v43; // [rsp+E4h] [rbp-24h]
  char v44[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v45; // [rsp+F8h] [rbp-10h]
  int v46; // [rsp+100h] [rbp-8h]
  int v47; // [rsp+104h] [rbp-4h]
  char v48[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v49; // [rsp+118h] [rbp+10h]
  int v50; // [rsp+120h] [rbp+18h]
  int v51; // [rsp+124h] [rbp+1Ch]
  char v52[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v53; // [rsp+138h] [rbp+30h]
  int v54; // [rsp+140h] [rbp+38h]
  int v55; // [rsp+144h] [rbp+3Ch]
  char v56[16]; // [rsp+148h] [rbp+40h] BYREF
  char v57[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v58; // [rsp+168h] [rbp+60h]
  int v59; // [rsp+170h] [rbp+68h]
  int v60; // [rsp+174h] [rbp+6Ch]
  char v61[16]; // [rsp+178h] [rbp+70h] BYREF
  char v62[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  sub_140064BB0(a1);
  v6 = (__int64)sub_14005DA48(v5, (__int64)sub_14005A8D0);
  if ( v4 )
  {
    v7 = *(_QWORD *)(v6 + 8);
    if ( *(_DWORD *)v7 > 5u && (*(_QWORD *)(v7 + 16) & 0x800000000000LL) != 0 )
    {
      v6 = *(_QWORD *)(v7 + 24) & 0x800000000000LL;
      if ( v6 == *(_QWORD *)(v7 + 24) )
      {
        v8 = v4[1];
        v9 = (_BYTE *)*((_QWORD *)v4 + 6);
        v39 = 0;
        v26 = v8;
        v37 = &v26;
        v38 = 4;
        sub_140052F68((__int64)v40, v9);
        v10 = (_BYTE *)*((_QWORD *)v4 + 15);
        v43 = 0;
        v41 = v4 + 14;
        v42 = 4;
        sub_140052F68((__int64)v44, v10);
        v11 = *v4;
        v12 = (const WCHAR *)*((_QWORD *)v4 + 2);
        v47 = 0;
        v27 = v11;
        v45 = &v27;
        v46 = 4;
        sub_140033630((__int64)v48, v12);
        v13 = v4[6];
        v14 = (_BYTE *)*((_QWORD *)v4 + 8);
        v51 = 0;
        v28 = v13;
        v49 = &v28;
        v50 = 4;
        sub_140052F68((__int64)v52, v14);
        v15 = v4[18];
        v16 = (_BYTE *)*((_QWORD *)v4 + 10);
        v55 = 0;
        v24 = v15;
        v53 = &v24;
        v54 = 4;
        sub_140052F68((__int64)v56, v16);
        sub_140033630((__int64)v57, *((const WCHAR **)v4 + 11));
        v17 = v4[24];
        v18 = (_BYTE *)*((_QWORD *)v4 + 13);
        v60 = 0;
        v25 = v17;
        v58 = &v25;
        v59 = 4;
        sub_140052F68((__int64)v61, v18);
        sub_140033630((__int64)v62, *((const WCHAR **)v4 + 14));
        LODWORD(v6) = sub_140052FA0(
                        v19,
                        byte_140090C04,
                        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                        0LL,
                        0x10u,
                        (PEVENT_DATA_DESCRIPTOR)v36);
      }
    }
  }
  else
  {
    v20 = *(_QWORD *)(v6 + 8);
    if ( *(_DWORD *)v20 > 5u && (*(_QWORD *)(v20 + 16) & 0x800000000000LL) != 0 )
    {
      v6 = *(_QWORD *)(v20 + 24) & 0x800000000000LL;
      if ( v6 == *(_QWORD *)(v20 + 24) )
      {
        v21 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
        v32 = 0;
        v30 = &v25;
        v25 = v21;
        v31 = 4;
        CurrentThreadId = GetCurrentThreadId();
        v35 = 0;
        v24 = CurrentThreadId;
        v34 = 4;
        v33 = &v24;
        LODWORD(v6) = sub_140052FA0(
                        v20,
                        byte_140090D12,
                        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                        0LL,
                        4u,
                        (PEVENT_DATA_DESCRIPTOR)v29);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v6) = sub_140061704(a1 + 8);
  return v6;
}
