/*
 * XREFs of sub_140060220 @ 0x140060220
 * Callers:
 *     <none>
 * Callees:
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140052F68 @ 0x140052F68 (sub_140052F68.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 *     sub_14006012C @ 0x14006012C (sub_14006012C.c)
 *     sub_140060DE8 @ 0x140060DE8 (sub_140060DE8.c)
 */

char __fastcall sub_140060220(_QWORD *a1, int *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r10
  _BYTE *v6; // rdx
  _BYTE *v7; // rdx
  const WCHAR *v8; // rdx
  _BYTE *v9; // rdx
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  __int64 v12; // r10
  __int64 v13; // r10
  _BYTE *v14; // rdx
  _BYTE *v15; // rdx
  const WCHAR *v16; // rdx
  _BYTE *v17; // rdx
  _BYTE *v18; // rdx
  _BYTE *v19; // rdx
  int v20; // ecx
  _BYTE *v21; // rdx
  __int64 v22; // r10
  __int64 v23; // rcx
  int v24; // eax
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v33[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  _BYTE v36[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  _BYTE v39[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  _BYTE v42[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  _BYTE v45[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  _BYTE v48[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v49[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  _BYTE v52[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v53[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  _BYTE v58[16]; // [rsp+170h] [rbp+70h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[2]) )
  {
    v13 = sub_14005DA48(v4, (__int64)sub_14005A8D0)[1];
    if ( *(_DWORD *)v13 > 5u
      && (*(_QWORD *)(v13 + 16) & 0x800000000000LL) != 0
      && (*(_QWORD *)(v13 + 24) & 0x800000000000LL) == *(_QWORD *)(v13 + 24) )
    {
      v14 = (_BYTE *)*((_QWORD *)a2 + 6);
      v30 = a2[1];
      v34 = &v30;
      v35 = 4LL;
      sub_140052F68((__int64)v36, v14);
      v15 = (_BYTE *)*((_QWORD *)a2 + 15);
      v37 = a2 + 14;
      v38 = 4LL;
      sub_140052F68((__int64)v39, v15);
      v16 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v29 = *a2;
      v40 = &v29;
      v41 = 4LL;
      sub_140033630((__int64)v42, v16);
      v17 = (_BYTE *)*((_QWORD *)a2 + 8);
      v28 = a2[6];
      v43 = &v28;
      v44 = 4LL;
      sub_140052F68((__int64)v45, v17);
      v18 = (_BYTE *)*((_QWORD *)a2 + 10);
      v27 = a2[18];
      v46 = &v27;
      v47 = 4LL;
      sub_140052F68((__int64)v48, v18);
      sub_140033630((__int64)v49, *((const WCHAR **)a2 + 11));
      v19 = (_BYTE *)*((_QWORD *)a2 + 13);
      v26 = a2[24];
      v50 = &v26;
      v51 = 4LL;
      sub_140052F68((__int64)v52, v19);
      sub_140033630((__int64)v53, *((const WCHAR **)a2 + 14));
      v20 = a2[2];
      v21 = (_BYTE *)*((_QWORD *)a2 + 5);
      v54 = &v31;
      LODWORD(SRWLock) = a2[15];
      v31 = v20;
      p_SRWLock = &SRWLock;
      v55 = 4LL;
      v57 = 4LL;
      sub_140052F68((__int64)v58, v21);
      sub_140052FA0(v22, byte_1400901C1, (const GUID *)(a1[6] + 8LL), 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)v33);
    }
  }
  else
  {
    v5 = sub_14005DA48(v4, (__int64)sub_14005A8D0)[1];
    if ( *(_DWORD *)v5 > 5u
      && (*(_QWORD *)(v5 + 16) & 0xA00000000000LL) != 0
      && (*(_QWORD *)(v5 + 24) & 0xA00000000000LL) == *(_QWORD *)(v5 + 24) )
    {
      v6 = (_BYTE *)*((_QWORD *)a2 + 6);
      v26 = a2[1];
      v34 = &v26;
      v35 = 4LL;
      sub_140052F68((__int64)v36, v6);
      v7 = (_BYTE *)*((_QWORD *)a2 + 15);
      v37 = a2 + 14;
      v38 = 4LL;
      sub_140052F68((__int64)v39, v7);
      v8 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v27 = *a2;
      v40 = &v27;
      v41 = 4LL;
      sub_140033630((__int64)v42, v8);
      v9 = (_BYTE *)*((_QWORD *)a2 + 8);
      v28 = a2[6];
      v43 = &v28;
      v44 = 4LL;
      sub_140052F68((__int64)v45, v9);
      v10 = (_BYTE *)*((_QWORD *)a2 + 10);
      v29 = a2[18];
      v46 = &v29;
      v47 = 4LL;
      sub_140052F68((__int64)v48, v10);
      sub_140033630((__int64)v49, *((const WCHAR **)a2 + 11));
      v11 = (_BYTE *)*((_QWORD *)a2 + 13);
      v30 = a2[24];
      v50 = &v30;
      v51 = 4LL;
      sub_140052F68((__int64)v52, v11);
      sub_140033630((__int64)v53, *((const WCHAR **)a2 + 14));
      sub_140052FA0(v12, byte_1400900BC, (const GUID *)(a1[6] + 8LL), 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)v33);
    }
  }
  sub_14006012C((__int64)a1, &SRWLock);
  v23 = a1[6];
  v24 = a2[1];
  if ( v24 != *(_DWORD *)(v23 + 84) && (v24 != *(_DWORD *)(v23 + 76) || *(int *)(v23 + 76) >= 0) )
    sub_140060DE8(v23 + 80, a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
