/*
 * XREFs of sub_18034CDA8 @ 0x18034CDA8
 * Callers:
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 *     sub_18034D190 @ 0x18034D190 (sub_18034D190.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180346E5C @ 0x180346E5C (sub_180346E5C.c)
 */

__int64 __fastcall sub_18034CDA8(__int64 a1, char **a2, _DWORD *a3)
{
  int ObjectProperties; // ebx
  unsigned int v6; // edi
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  const WCHAR *v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  const WCHAR *v15; // r8
  char **p_pv; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  _BYTE *v21; // rdx
  void *v22; // rdi
  void *v23; // rsi
  __int128 *v25; // [rsp+20h] [rbp-E0h]
  LPVOID v26; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v27; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h]
  unsigned int v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+80h] [rbp-80h]
  int v34; // [rsp+84h] [rbp-7Ch]
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int128 v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+A4h] [rbp-5Ch]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int128 v40; // [rsp+B0h] [rbp-50h]
  int v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C4h] [rbp-3Ch]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+E0h] [rbp-20h]
  int v46; // [rsp+E4h] [rbp-1Ch]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  __int128 v48; // [rsp+F0h] [rbp-10h]
  int v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+104h] [rbp+4h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  __int128 v52; // [rsp+110h] [rbp+10h]
  int v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+124h] [rbp+24h]
  __int64 v55; // [rsp+128h] [rbp+28h]

  *a3 = 0;
  v33 = 115;
  v37 = 116;
  v41 = 112;
  v32 = xmmword_18062FC30;
  v45 = 114;
  v36 = xmmword_18062FBD0;
  v49 = 113;
  v40 = xmmword_18062FC18;
  v53 = 118;
  v44 = xmmword_18062FC48;
  v34 = 0;
  v48 = xmmword_18062FC00;
  *a2 = 0LL;
  v35 = 0LL;
  v52 = xmmword_18062FBE8;
  v38 = 0;
  v39 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v46 = 0;
  v47 = 0LL;
  v50 = 0;
  v51 = 0LL;
  v54 = 0;
  v55 = 0LL;
  v25 = &v32;
  ObjectProperties = DevGetObjectProperties(2LL, a1, 4LL);
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectProperties;
  pv = 0LL;
  v6 = 0;
  v29 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  while ( v6 < v31 )
  {
    v7 = 6LL * v6;
    v8 = *(_DWORD *)(v30 + 48LL * v6 + 16);
    if ( v8 != 115 )
      goto LABEL_68;
    v9 = *(_QWORD *)(v30 + 48LL * v6) - 0x4FE80C4A51236583LL;
    if ( *(_QWORD *)(v30 + 48LL * v6) == 0x4FE80C4A51236583LL )
      v9 = *(_QWORD *)(v30 + 48LL * v6 + 8) - 0x10F513EC6A161FB8LL;
    if ( !v9
      && *(_DWORD *)(v30 + 48LL * v6 + 32) == 18
      && (v10 = *(unsigned int *)(v30 + 48LL * v6 + 36), (_DWORD)v10)
      && (v11 = *(const WCHAR **)(v30 + 48LL * v6 + 40)) != 0LL )
    {
      v12 = sub_180062A10(v7, v10, v11, v10 >> 1, (__int64)v25, a2);
    }
    else
    {
LABEL_68:
      if ( v8 != 116 )
        goto LABEL_69;
      v13 = *(_QWORD *)(v30 + 48LL * v6) - 0x4FE80C4A51236583LL;
      if ( *(_QWORD *)(v30 + 48LL * v6) == 0x4FE80C4A51236583LL )
        v13 = *(_QWORD *)(v30 + 48LL * v6 + 8) - 0x10F513EC6A161FB8LL;
      if ( !v13
        && *(_DWORD *)(v30 + 48LL * v6 + 32) == 18
        && (v14 = *(unsigned int *)(v30 + 48LL * v6 + 36), (_DWORD)v14)
        && (v15 = *(const WCHAR **)(v30 + 48LL * v6 + 40)) != 0LL )
      {
        p_pv = (char **)&pv;
      }
      else
      {
LABEL_69:
        if ( v8 != 112 )
          goto LABEL_70;
        v17 = *(_QWORD *)(v30 + 48LL * v6) - 0x4FE80C4A51236583LL;
        if ( *(_QWORD *)(v30 + 48LL * v6) == 0x4FE80C4A51236583LL )
          v17 = *(_QWORD *)(v30 + 48LL * v6 + 8) - 0x10F513EC6A161FB8LL;
        if ( !v17
          && *(_DWORD *)(v30 + 48LL * v6 + 32) == 18
          && (v14 = *(unsigned int *)(v30 + 48LL * v6 + 36), (_DWORD)v14)
          && (v15 = *(const WCHAR **)(v30 + 48LL * v6 + 40)) != 0LL )
        {
          p_pv = (char **)&v29;
        }
        else
        {
LABEL_70:
          if ( v8 != 114 )
            goto LABEL_71;
          v18 = *(_QWORD *)(v30 + 48LL * v6) - 0x4FE80C4A51236583LL;
          if ( *(_QWORD *)(v30 + 48LL * v6) == 0x4FE80C4A51236583LL )
            v18 = *(_QWORD *)(v30 + 48LL * v6 + 8) - 0x10F513EC6A161FB8LL;
          if ( !v18
            && *(_DWORD *)(v30 + 48LL * v6 + 32) == 18
            && (v14 = *(unsigned int *)(v30 + 48LL * v6 + 36), (_DWORD)v14)
            && (v15 = *(const WCHAR **)(v30 + 48LL * v6 + 40)) != 0LL )
          {
            p_pv = (char **)&v26;
          }
          else
          {
LABEL_71:
            if ( v8 != 113 )
              goto LABEL_46;
            v19 = *(_QWORD *)(v30 + 48LL * v6) - 0x4FE80C4A51236583LL;
            if ( *(_QWORD *)(v30 + 48LL * v6) == 0x4FE80C4A51236583LL )
              v19 = *(_QWORD *)(v30 + 48LL * v6 + 8) - 0x10F513EC6A161FB8LL;
            if ( v19
              || *(_DWORD *)(v30 + 48LL * v6 + 32) != 18
              || (v14 = *(unsigned int *)(v30 + 48LL * v6 + 36), !(_DWORD)v14)
              || (v15 = *(const WCHAR **)(v30 + 48LL * v6 + 40)) == 0LL )
            {
LABEL_46:
              if ( v8 == 118 )
              {
                v20 = *(_QWORD *)(v30 + 48LL * v6) - 0x4FE80C4A51236583LL;
                if ( *(_QWORD *)(v30 + 48LL * v6) == 0x4FE80C4A51236583LL )
                  v20 = *(_QWORD *)(v30 + 48LL * v6 + 8) - 0x10F513EC6A161FB8LL;
                if ( !v20 && *(_DWORD *)(v30 + 48LL * v6 + 32) == 17 )
                {
                  if ( *(_DWORD *)(v30 + 48LL * v6 + 36) )
                  {
                    v21 = *(_BYTE **)(v30 + 48LL * v6 + 40);
                    if ( v21 )
                      *a3 = *v21 == 0xFF;
                  }
                }
              }
              goto LABEL_54;
            }
            p_pv = (char **)&v27;
          }
        }
      }
      v12 = sub_180062A10(v7, v14, v15, v14 >> 1, (__int64)v25, p_pv);
    }
    ObjectProperties = v12;
LABEL_54:
    ++v6;
    if ( ObjectProperties < 0 )
      break;
  }
  v22 = pv;
  v23 = v29;
  if ( *a2 )
  {
    ObjectProperties = 0;
  }
  else if ( pv && v29 && v26 && v27 )
  {
    ObjectProperties = sub_180346E5C((__int64)pv, (__int64)v29, (__int64)v26, (__int64)v27, (LPWSTR *)a2);
  }
  else if ( !*a3 )
  {
    ObjectProperties = -2147024894;
  }
  CoTaskMemFree(v22);
  CoTaskMemFree(v23);
  CoTaskMemFree(v26);
  CoTaskMemFree(v27);
  DevFreeObjectProperties(v31);
  return (unsigned int)ObjectProperties;
}
